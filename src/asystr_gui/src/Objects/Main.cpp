#include <asystr_gui/DNA_Objects.hpp>
#include <asystr_gui/View/QtAttribute.hpp>
#include <asystr_gui/View/QtFeature.hpp>
#include <asystr_gui/View/QtIdentity.hpp>
#include <asystr_gui/View/QtState.hpp>
#include <asystr_gui/View/QtActivity.hpp>
#include <asystr_gui/View/QtEntity.hpp>
#include <asystr_gui/View/QtProperties.hpp>

#include <asystr_gui/DNA/Activity.hpp>
#include <asystr_gui/DNA/Attribute.hpp>
#include <asystr_gui/DNA/Entity.hpp>
#include <asystr_gui/DNA/Feature.hpp>
#include <asystr_gui/DNA/Identity.hpp>
#include <asystr_gui/DNA/State.hpp>
#include <JogActionClient.hpp>

#include <fstream>
#include <yaml-cpp/yaml.h>

#include <asystr2_interface/msg/robot_status.hpp>
#include <asystr2_interface/msg/robot_state.hpp>
#include <asystr2_interface/srv/get_robot_properties.hpp>
#include <asystr2_interface/srv/reset_error_flags.hpp>
#include <asystr2_interface/msg/poses.hpp>

#include <tf2/LinearMath/Quaternion.h>
#include <tf2/LinearMath/Matrix3x3.h>
#include <tf2_geometry_msgs/tf2_geometry_msgs.hpp>
#include <rclcpp/rclcpp.hpp>
#include <Eigen/Dense>
#include <std_msgs/msg/string.hpp>
#include <sensor_msgs/msg/joint_state.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>

#include <QLoggingCategory>
#include <QApplication>
#include <QHBoxLayout>
#include <QStackedWidget>
#include <QTimer>
#include <QMainWindow>
#include <QMenuBar>
#include <QDialogButtonBox>
#include <QDebug>
#include <QMessageBox>
#include <QScreen>
#include <QScrollArea>
#include <QThread>
#include <QObject>

//Q_LOGGING_CATEGORY(logCategory, "asyster_gui")

namespace qt_logging{

void myMessageHandler(QtMsgType type, const QMessageLogContext &context, const QString &msg)
{
qDebug()<<msg;
    QFile file("QtDebug.log");
    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        return;
    }

    QTextStream out(&file);
    QString currentDateTime = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");
        QString logMessage;
    switch (type) {
    case QtDebugMsg:
        logMessage = QString("[%1] Debug: %2 (%3:%4, %5)").arg(currentDateTime).arg(msg).arg(context.file).arg(context.line).arg(context.function);
        break;
    case QtWarningMsg:
        logMessage = QString("[%1] Warning: %2 (%3:%4, %5)").arg(currentDateTime).arg(msg).arg(context.file).arg(context.line).arg(context.function);
        break;
    case QtCriticalMsg:
        logMessage = QString("[%1] Critical: %2 (%3:%4, %5)").arg(currentDateTime).arg(msg).arg(context.file).arg(context.line).arg(context.function);
        break;
    case QtFatalMsg:
        logMessage = QString("[%1] Fatal: %2 (%3:%4, %5)").arg(currentDateTime).arg(msg).arg(context.file).arg(context.line).arg(context.function);
        abort(); // Abort for fatal messages
    }

    // QString logMessage = QString("[%1] %2: %3").arg(currentDateTime).arg(msg).arg(context.file);
    out << logMessage << "\n";
    file.close();
}
};


const std::string COMMON_PATH=":/file/src/Test.yaml";

namespace ASYSTR2_GUI_INTERFACE {

    class AsystrGuiNode : public rclcpp::Node {
    public:
        AsystrGuiNode()
            : Node("asystr_gui") {
            // Initialize the subscribers
            identity_subscription_ = this->create_subscription<std_msgs::msg::String>(
                "arm_identity", 10, std::bind(&AsystrGuiNode::identity_callback, this, std::placeholders::_1));

            robot_state_subscription_ = this->create_subscription<asystr2_interface::msg::RobotState>(
                "/robot_state", 10, std::bind(&AsystrGuiNode::robot_state_callback, this, std::placeholders::_1));

            robot_status_subscription_ = create_subscription<asystr2_interface::msg::RobotStatus>(
                "/robot_status", 10, std::bind(&AsystrGuiNode::robot_status_callback, this, std::placeholders::_1));

            saved_poses_subscription_ = create_subscription<asystr2_interface::msg::Poses>(
                "saved_poses", 10, std::bind(&AsystrGuiNode::saved_poses_callback, this, std::placeholders::_1));

        }

    private:
        // Callbacks
        void identity_callback(const std_msgs::msg::String::SharedPtr msg) {
            MODEL_OBJECTS::ASYSTR_ID.tag = msg->data;
        }

        void robot_state_callback(const asystr2_interface::msg::RobotState::SharedPtr msg) {

            std::string robot_state = msg->arm_temporal.temporal_state;
            // Process robot state message

            MODEL_OBJECTS::flange_position_x.set_content(msg->arm_spatial.flange_pose.task_space_pose.x);
            MODEL_OBJECTS::flange_position_y.set_content(msg->arm_spatial.flange_pose.task_space_pose.y);
            MODEL_OBJECTS::flange_position_z.set_content(msg->arm_spatial.flange_pose.task_space_pose.z);

            MODEL_OBJECTS::flange_orientation_x.set_content(msg->arm_spatial.flange_pose.task_space_pose.euler_angle_pose.roll*180/M_PI);
            MODEL_OBJECTS::flange_orientation_y.set_content(msg->arm_spatial.flange_pose.task_space_pose.euler_angle_pose.pitch*180/M_PI);
            MODEL_OBJECTS::flange_orientation_z.set_content(msg->arm_spatial.flange_pose.task_space_pose.euler_angle_pose.yaw*180/M_PI);
            
                        MODEL_OBJECTS::tool_position_x.set_content(msg->arm_spatial.tool_pose.task_space_pose.x);
            MODEL_OBJECTS::tool_position_y.set_content(msg->arm_spatial.tool_pose.task_space_pose.y);
            MODEL_OBJECTS::tool_position_z.set_content(msg->arm_spatial.tool_pose.task_space_pose.z);

            MODEL_OBJECTS::tool_orientation_x.set_content(msg->arm_spatial.tool_pose.task_space_pose.euler_angle_pose.roll*180/M_PI);
            MODEL_OBJECTS::tool_orientation_y.set_content(msg->arm_spatial.tool_pose.task_space_pose.euler_angle_pose.pitch*180/M_PI);
            MODEL_OBJECTS::tool_orientation_z.set_content(msg->arm_spatial.tool_pose.task_space_pose.euler_angle_pose.yaw*180/M_PI);

            MODEL_OBJECTS::Joint1_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j1.angle*180/M_PI);
            MODEL_OBJECTS::Joint2_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j2.angle*180/M_PI);
            MODEL_OBJECTS::Joint3_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j3.angle*180/M_PI);
            MODEL_OBJECTS::Joint4_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j4.angle*180/M_PI);
             MODEL_OBJECTS::Joint5_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j5.angle*180/M_PI);
             MODEL_OBJECTS::Joint6_Angle.set_content(msg->arm_spatial.flange_pose.joint_space_pose.j6.angle*180/M_PI);

            if(robot_state == "INITIALIZING"){
               MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Initializing");
               MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }

            else if(robot_state == "READY"){
                MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Ready");
                MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }
            else if(robot_state == "PAUSED"){
                MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Paused");
                MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }
            else if(robot_state == "RUNNING"){

                MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Running");
                MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }
            else if(robot_state == "FAULT"){
                MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Fault");
                MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }
            else if(robot_state == "SHUTDOWN"){
                MODEL_OBJECTS::asystr_state_tree.setCurrentNode("Shutdown");
                MODEL_OBJECTS::asystr_state_tree.Tag = "Arm";
            }
        }

        void robot_status_callback(const asystr2_interface::msg::RobotStatus::SharedPtr msg) {
            // Process robot status message
            std::ofstream fout(COMMON_PATH);
                if (!fout.is_open()) {
    //                    std::cerr << "Failed to open YAML file for writing!" << std::endl;
                    return;
                }

            YAML::Emitter emitter;
            emitter << YAML::BeginMap;

            emitter << "J1" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint1 = {
                {msg->joint_1_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_1_status.over_current_flag, "Over Current"},
                {msg->joint_1_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_1_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_1_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_1_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_1_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_1_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_1_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_1_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint1) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << "J2" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint2 = {
                {msg->joint_2_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_2_status.over_current_flag, "Over Current"},
                {msg->joint_2_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_2_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_2_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_2_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_2_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_2_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_2_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_2_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint2) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << "J3" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint3 = {
                {msg->joint_3_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_3_status.over_current_flag, "Over Current"},
                {msg->joint_3_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_3_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_3_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_3_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_3_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_3_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_3_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_3_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint3) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << "J4" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint4 = {
                {msg->joint_4_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_4_status.over_current_flag, "Over Current"},
                {msg->joint_4_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_4_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_4_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_4_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_4_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_4_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_4_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_4_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint4) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << "J5" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint5 = {
                {msg->joint_5_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_5_status.over_current_flag, "Over Current"},
                {msg->joint_5_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_5_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_5_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_5_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_5_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_5_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_5_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_5_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint5) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << "J6" << YAML::BeginSeq;

            std::vector<std::pair<bool, std::string>> flagStrings_joint6 = {
                {msg->joint_6_status.critical_joint_angle_flag, "Critical Joint Angle"},
                {msg->joint_6_status.over_current_flag, "Over Current"},
                {msg->joint_6_status.gate_driver_fault_flag, "Gate Driver Fault"},
                {msg->joint_6_status.tracking_error_flag, "Tracking Error"},
                {msg->joint_6_status.steady_state_error_flag, "Steady State Error"},
                {msg->joint_6_status.over_temperature_flag, "Over Temperature"},
                {msg->joint_6_status.encoder_communication_error_flag, "Encoder Communication Error"},
                {msg->joint_6_status.warning_joint_angle_flag, "warning Joint Angle"},
                {msg->joint_6_status.tracking_collision_error_flag, "Collision"},
                {msg->joint_6_status.reference_angle_timeout_flag, "Reference Angle Timeout"},

            };

            for (const auto& flagString : flagStrings_joint6) {
                if (flagString.first) {
                    emitter << flagString.second;
                }
            }

            emitter << YAML::EndSeq;
            emitter << YAML::Newline;

            emitter << YAML::EndMap;

            fout << emitter.c_str();

            fout.close();

            MODEL_OBJECTS::joint_state_tree1.flag[0] = msg->joint_1_status.over_current_flag ||
                                                          msg->joint_1_status.tracking_error_flag ||
                                                          msg->joint_1_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree1.flag[1] = msg->joint_1_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree1.flag[2] = msg->joint_1_status.over_temperature_flag;

            MODEL_OBJECTS::joint_state_tree2.flag[0] = msg->joint_2_status.over_current_flag ||
                                                          msg->joint_2_status.tracking_error_flag ||
                                                          msg->joint_2_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree2.flag[1] = msg->joint_2_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree2.flag[2] = msg->joint_2_status.over_temperature_flag;

            MODEL_OBJECTS::joint_state_tree3.flag[0] = msg->joint_3_status.over_current_flag ||
                                                          msg->joint_3_status.tracking_error_flag ||
                                                          msg->joint_3_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree3.flag[1] = msg->joint_3_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree3.flag[2] = msg->joint_3_status.over_temperature_flag;

            MODEL_OBJECTS::joint_state_tree4.flag[0] = msg->joint_4_status.over_current_flag ||
                                                          msg->joint_4_status.tracking_error_flag ||
                                                          msg->joint_4_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree4.flag[1] = msg->joint_4_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree4.flag[2] = msg->joint_4_status.over_temperature_flag;

            MODEL_OBJECTS::joint_state_tree5.flag[0] = msg->joint_5_status.over_current_flag ||
                                                          msg->joint_5_status.tracking_error_flag ||
                                                          msg->joint_5_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree5.flag[1] = msg->joint_5_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree5.flag[2] = msg->joint_5_status.over_temperature_flag;

            MODEL_OBJECTS::joint_state_tree6.flag[0] = msg->joint_6_status.over_current_flag ||
                                                          msg->joint_6_status.tracking_error_flag ||
                                                          msg->joint_6_status.gate_driver_fault_flag;
            MODEL_OBJECTS::joint_state_tree6.flag[1] = msg->joint_6_status.critical_joint_angle_flag;
            MODEL_OBJECTS::joint_state_tree6.flag[2] = msg->joint_6_status.over_temperature_flag;
        }

    //    void poses_callback(const asystr2_interface::msg::Poses::SharedPtr msg) {
    //        // Process poses message
    //    }

        void saved_poses_callback(const asystr2_interface::msg::Poses::SharedPtr msg) {
            // Process pose message

            for (int i = 0; i < int(msg->poses.size()); ++i)
            {
                const auto& pose = msg->poses[i];
    //                RCLCPP_INFO(get_logger(), "Pose %d:", i + 1);
    //                RCLCPP_INFO(get_logger(), "  x: %f", pose.x);
    //                RCLCPP_INFO(get_logger(), "  y: %f", pose.y);
    //                RCLCPP_INFO(get_logger(), "  z: %f", pose.z);
    //                RCLCPP_INFO(get_logger(), "  Euler Angle Pose:");
    //                RCLCPP_INFO(get_logger(), "    roll: %f", pose.euler_angle_pose.roll);
    //                RCLCPP_INFO(get_logger(), "    pitch: %f", pose.euler_angle_pose.pitch);
    //                RCLCPP_INFO(get_logger(), "    yaw: %f", pose.euler_angle_pose.yaw);

                MODEL_OBJECTS::StoredPoses[i].set_description(pose.tag);
                MODEL_OBJECTS::StoredPoses[i].setUID(pose.uid);

                MODEL_OBJECTS::StoredPoses[i].x.set_content(pose.task_space_pose.x);
                MODEL_OBJECTS::StoredPoses[i].y.set_content(pose.task_space_pose.y);
                MODEL_OBJECTS::StoredPoses[i].z.set_content(pose.task_space_pose.z);

                MODEL_OBJECTS::StoredPoses[i].roll.set_content(pose.task_space_pose.euler_angle_pose.roll);
                MODEL_OBJECTS::StoredPoses[i].pitch.set_content(pose.task_space_pose.euler_angle_pose.pitch);
                MODEL_OBJECTS::StoredPoses[i].yaw.set_content(pose.task_space_pose.euler_angle_pose.yaw);

                MODEL_OBJECTS::StoredPoses[i].joint1.set_content(pose.joint_space_pose.j1.angle);
                MODEL_OBJECTS::StoredPoses[i].joint2.set_content(pose.joint_space_pose.j2.angle);
                MODEL_OBJECTS::StoredPoses[i].joint3.set_content(pose.joint_space_pose.j3.angle);
                MODEL_OBJECTS::StoredPoses[i].joint4.set_content(pose.joint_space_pose.j4.angle);
                MODEL_OBJECTS::StoredPoses[i].joint5.set_content(pose.joint_space_pose.j5.angle);
                MODEL_OBJECTS::StoredPoses[i].joint6.set_content(pose.joint_space_pose.j6.angle);

                MODEL_OBJECTS::StoredPoses[i].pose_saved = true;
            }
        }

        // Subscribers
        rclcpp::Subscription<std_msgs::msg::String>::SharedPtr identity_subscription_;
        rclcpp::Subscription<asystr2_interface::msg::RobotState>::SharedPtr robot_state_subscription_;
        rclcpp::Subscription<asystr2_interface::msg::RobotStatus>::SharedPtr robot_status_subscription_;
        rclcpp::Subscription<asystr2_interface::msg::Poses>::SharedPtr saved_poses_subscription_;
        //rclcpp::Subscription<asystr2_interface::msg::Pose>::SharedPtr pose_subscription_;

        // Client
        rclcpp::Client<asystr2_interface::srv::GetRobotProperties>::SharedPtr client_;
    };

}



void openResetFaultsDialog() {

    QMessageBox resetFaultsDialog;
    resetFaultsDialog.setWindowTitle("Reset Faults");
    resetFaultsDialog.setText("Click Ok to reset faults");
    resetFaultsDialog.setStandardButtons(QMessageBox::Ok | QMessageBox::Cancel);
    resetFaultsDialog.setDefaultButton(QMessageBox::Cancel);

    std::shared_ptr<rclcpp::Node> node = rclcpp::Node::make_shared("reset_faults_client");

    rclcpp::Client<asystr2_interface::srv::ResetErrorFlags>::SharedPtr client =
        node->create_client<asystr2_interface::srv::ResetErrorFlags>("/reset_error_flags");

    QObject::connect(&resetFaultsDialog, &QMessageBox::buttonClicked, [&](QAbstractButton* button) {
        if (resetFaultsDialog.button(QMessageBox::Ok) == button) {
//            std::cout << "OK button clicked" << std::endl;

            if(!client->service_is_ready()){
                std::cout<<"Service unavailable"<<std::endl;
                QMessageBox::critical(nullptr, "Service Unavailable", "The service is currently unavailable.", QMessageBox::Ok);
            }
            else{
                auto request = std::make_shared<asystr2_interface::srv::ResetErrorFlags::Request>();

                client->async_send_request(request);

            }
        } else if (resetFaultsDialog.button(QMessageBox::Cancel) == button) {
//            std::cout << "Cancel button clicked" << std::endl;
        }
    });

    resetFaultsDialog.exec();
}

int main(int argc, char *argv[]) {

    MODEL_OBJECTS::add_arm_state_children();
    MODEL_OBJECTS::add_joint1_state_children();
    MODEL_OBJECTS::add_joint2_state_children();
    MODEL_OBJECTS::add_joint3_state_children();
    MODEL_OBJECTS::add_joint4_state_children();
    MODEL_OBJECTS::add_joint5_state_children();
    MODEL_OBJECTS::add_joint6_state_children();

//    MODEL_OBJECTS::init_trajectories();

    rclcpp::init(argc,argv);
    
    qInstallMessageHandler(qt_logging::myMessageHandler);

    QApplication Asystr_GUI(argc,argv);

    QtUID Qt_armID;

    QtAttribute *Qt_identity_attributes[1] = {&Qt_armID};

    QtIdentity Qt_ASYSTR_ID (Qt_identity_attributes);

    QtLinear Qt_flange_position_x,Qt_flange_position_y,Qt_flange_position_z;
    QtAngle Qt_flange_orientation_x,Qt_flange_orientation_y,Qt_flange_orientation_z;

    QtAttribute *Qt_flange_pose[6]= {
        &Qt_flange_position_x,
        &Qt_flange_position_y,
        &Qt_flange_position_z,
        &Qt_flange_orientation_x,
        &Qt_flange_orientation_y,
        &Qt_flange_orientation_z
    };

    QtAngle Qt_Joint1_Angle;
    QtAngle Qt_Joint2_Angle;
    QtAngle Qt_Joint3_Angle;
    QtAngle Qt_Joint4_Angle;
    QtAngle Qt_Joint5_Angle;
    QtAngle Qt_Joint6_Angle;

    //Array of attributes for Qt_Joints

    QtAttribute *Qt_joint_angles[6] = {
     &Qt_Joint1_Angle,
     &Qt_Joint2_Angle,
     &Qt_Joint3_Angle,
     &Qt_Joint4_Angle,
     &Qt_Joint5_Angle,
     &Qt_Joint6_Angle,
    };

    QtLinear Qt_tool_position_x,Qt_tool_position_y,Qt_tool_position_z;
    QtAngle Qt_tool_orientation_x,Qt_tool_orientation_y,Qt_tool_orientation_z;

    QtAttribute *Qt_tool_pose[6]= {
        &Qt_tool_position_x,
        &Qt_tool_position_y,
        &Qt_tool_position_z,
        &Qt_tool_orientation_x,
        &Qt_tool_orientation_y,
        &Qt_tool_orientation_z
    };

    QtTree Qt_asystr_state_tree;
    QtTree Qt_joint1_state_tree;
    QtTree Qt_joint2_state_tree;
    QtTree Qt_joint3_state_tree;
    QtTree Qt_joint4_state_tree;
    QtTree Qt_joint5_state_tree;
    QtTree Qt_joint6_state_tree;

    QtAttribute *Qt_state_attributes[7] = {&Qt_asystr_state_tree , &Qt_joint1_state_tree ,&Qt_joint2_state_tree,
                                          &Qt_joint3_state_tree, &Qt_joint4_state_tree, &Qt_joint5_state_tree,
                                          &Qt_joint6_state_tree};

    QtState Qt_ASYSTR_State(Qt_state_attributes);

    QtPose Qt_FlangePose(Qt_flange_pose , "mm" , "deg");
    QtPose Qt_ToolPose(Qt_tool_pose , "mm" , "deg");
    QtPose Qt_Joints(Qt_joint_angles, "deg", "deg");

    QtPose Storedposes;

    QtFeature *Qt_children[3] = {&Qt_ToolPose,&Qt_FlangePose , &Qt_Joints};
    QtPose Qt_ASYSTR_Pose(Qt_children);

    QtSelector Qt_axis_options;
    QtSelector Qt_joint_options;
    QtSelector Qt_jog_speed_options;
    QtSelector Qt_fine_jog_options;

    QtAttribute *Qt_jog_attributes[4] = { &Qt_axis_options, &Qt_joint_options,
                                          &Qt_jog_speed_options, &Qt_fine_jog_options};

    GUISlotsIntermediate::slotsIntermediate* slots_intermediate = new GUISlotsIntermediate::slotsIntermediate();
	slots_intermediate->printThreadId();
	/*QThread* thread = new QThread;
	slots_intermediate->moveToThread(thread);
	
	QObject::connect(thread, &QThread::started, slots_intermediate, &GUISlotsIntermediate::slotsIntermediate::sprintThreadId);
	
	QObject::connect(slots_intermediate, &GUISlotsIntermediate::slotsIntermediate::finished, thread, &QThread::quit);
	QObject::connect(slots_intermediate, &GUISlotsIntermediate::slotsIntermediate::finished, slots_intermediate, &QObject::deleteLater);
	QObject::connect(thread, &QThread::finished, thread, &QObject::deleteLater);
	
	thread->start();
	slots_intermediate->running=false;
	thread->quit();
	thread->wait();*/
	
    QtActivity Qt_ASYSTR_Jog(Qt_jog_attributes,slots_intermediate);
Qt_ASYSTR_Jog.printThreadId();
//    Qt_ASYSTR_Pose.setModel(MODEL_OBJECTS::ASYSTR_Pose);

    Qt_ASYSTR_Jog.setModel(&MODEL_OBJECTS::ASYSTR_Jog);

//    Qt_ASYSTR_State.setModel(&MODEL_OBJECTS::ASYSTR_State);

    Qt_ASYSTR_ID.setModel(&MODEL_OBJECTS::ASYSTR_id);

    //Initialize asystr_gui node object and spin it in a different thread (exec() is a blocking function)

    auto asystr_gui_node = std::make_shared<ASYSTR2_GUI_INTERFACE::AsystrGuiNode>();

    std::thread subscriber_thread([asystr_gui_node]() {
        rclcpp::spin(asystr_gui_node);
    });

    QMainWindow Mainwindow;

    QHBoxLayout asystr_gui_layout;

    Qt_ASYSTR_Pose.setModel(MODEL_OBJECTS::StoredPoses);

    QtEntity Qt_ASYSTR(&Qt_ASYSTR_ID, &Qt_ASYSTR_State , &Qt_ASYSTR_Pose);

    Qt_ASYSTR.setModel(&MODEL_OBJECTS::ASYSTR);

    asystr_gui_layout.addWidget(&Qt_ASYSTR.ContainerFrame);

    Mainwindow.setWindowTitle("Asystr GUI");
//    Mainwindow.setLayout(asystr_gui_layout);

    QObject::connect(&Asystr_GUI, &QApplication::aboutToQuit, [asystr_gui_node]() {
        RCLCPP_INFO(rclcpp::get_logger("ros2_thread"), "ROS shutdown signal received.");
    });

    QFrame widgets_container;
    
    // Create the main content frame
    QFrame *asystr_gui_widgets_container_main = new QFrame();

//    Qt_TransformationMatrix.setModel(&MODEL_OBJECTS::TransformationMatrix);

    QHBoxLayout *horizontal_layout = new QHBoxLayout(asystr_gui_widgets_container_main);

    horizontal_layout->addWidget(&Qt_ASYSTR.ContainerFrame);
    horizontal_layout->addWidget(&Qt_ASYSTR_State.StatusTabWidget,0, Qt::AlignCenter | Qt::AlignTop | Qt::AlignLeft);

    QMenuBar *menubar = Mainwindow.menuBar();

    QMenu *settingsMenu = menubar->addMenu("Settings");

    QMenu *toolsMenu = menubar->addMenu("Tools");

    QAction *jog = toolsMenu->addAction("Jog");

    QAction *plan = toolsMenu->addAction("Pose capture");

    QMenu *helpMenu = menubar->addMenu("Help");

    QMenu *Grippermenu = settingsMenu->addMenu("Gripper");

    QAction *payloadentry = settingsMenu->addAction("Payload");

    QAction *resetFaults = toolsMenu->addAction("Reset Faults");

    QObject::connect(jog, &QAction::triggered,&Qt_ASYSTR_Jog,&QtActivity::showJogScreen);
    QObject::connect(resetFaults, &QAction::triggered, &Qt_ASYSTR, &openResetFaultsDialog);
//    QObject::connect(PINFConfig, &QAction::triggered, &Qt_PINF_Properties, &QtProperties::openPINFConfigDialog);
    QObject::connect(plan , &QAction::triggered, &Qt_ASYSTR_Pose,&QtPose::showPoseCaptureWidget);

    // Get screen dimensions
    QScreen *screen = QApplication::primaryScreen();
    QRect screenGeometry = screen->availableGeometry();
    int screenWidth = screenGeometry.width();
    int screenHeight = screenGeometry.height();

    // Create the scroll area
    QScrollArea *scrollArea = new QScrollArea(&Mainwindow);

    // Set the content frame as the widget inside the scroll area
    scrollArea->setWidget(asystr_gui_widgets_container_main);
    scrollArea->setWidgetResizable(true);

    // Set the scroll area as the central widget for the main window
    Mainwindow.setCentralWidget(scrollArea);

    // Optionally set the geometry of the main window
    Mainwindow.setGeometry(0, 0, screenWidth * 0.7, screenHeight);
    
    Mainwindow.setStyleSheet("background-color: rgb(200,200,200);");
    
    Mainwindow.show();

    QtTrajectory Qt_ASYSTR_Trajectory;

//    Qt_ASYSTR_Trajectory.Container.show();

    std::cout<<"Asystr GUI is ready!"<<std::endl;

    return Asystr_GUI.exec();
}

