#ifndef QTFEATURE_H
#define QTFEATURE_H

#include<QWidget>
#include <QFormLayout>
#include "asystr_gui/View/QtAttribute.hpp"
#include "asystr_gui/DNA/Feature.hpp"
#include <QTabWidget>
#include <QPainter>
#include <rclcpp/rclcpp.hpp>
#include <QComboBox>
#include <QTextEdit>
#include <QPushButton>
#include <QKeyEvent>
#include <QTimer>
#include <QDialogButtonBox>
#include <QLineEdit>
#include <QDialog>
#include <QListWidget>

#include <asystr2_interface/srv/capture_pose.hpp>
#include <asystr2_interface/srv/generate_trajectory.hpp>
#include <asystr2_interface/srv/modify_pose.hpp>
#include <PoseCaptureService.hpp>
#include <ExecuteTrajClient.hpp>
#include <GenerateTrajectoryClient.hpp>
#include <ModifyPoseClient.hpp>


class QtFeature : public QWidget {

    Q_OBJECT

public :

    std::shared_ptr<PoseCapture> Posecapture;

    std::shared_ptr<GenerateTrajectory> Gen_Traj;

    std::shared_ptr<ModifyPose> modify_pose;

    void setModel(Feature *feature);

//    void setModel(Feature **feature);
    QtAttribute *QtAttribute_array[20];

    QtFeature** children;

    QWidget PoseWidget;

    QTabWidget *PoseTabWidget;
};

class QtPose : public QtFeature
{
    Q_OBJECT

    QString Unit1;
    QString Unit2;

    QFrame PoseFrame;

    QFrame ContainerFrame;

    QHBoxLayout *horizontal_layout;

    QFrame UnitsContainer;

    QFrame Unit1Container,Unit2Container;

    QVBoxLayout unit1_layout,unit2_layout;

    QLabel UnitLabel1;
    QLabel UnitLabel2;

    QHBoxLayout *UnitsLayout;

    QFormLayout pose_layout;
    QVBoxLayout* pose_display_layout;

    QLabel data_label[6];
    QLabel tag_label[6];
    QFrame label_container[6];

    QFrame pose_container;

    QVBoxLayout pose_capture_layout;

    QFormLayout pose_layout2;

    QTextEdit pose_Tag;

    int pose_count;

    QPushButton clear_button;

    QPushButton delete_button;

    QPushButton save_pose_button;

    QWidget save_button_container;

    QWidget buttoncontainer;

    QFrame Joint_Limits_display_container;

    QLabel Joint_id[6];
    QTextEdit enter_joint_angles[6];

    QFrame container[6];

    QLabel Title;

    QTimer timer;

    int previous_response_size = 0;

    QComboBox saved_poses;

    QSet<int> addedIndices;

    QComboBox saved_poses_labels;

    QHBoxLayout sub_layout;

    QFrame label_edit_container;

    QPushButton plan;
    QPushButton execute;
    QPushButton capture_pose;

    QFrame pose_details_container;

    QVBoxLayout buttons_layout;

    QHBoxLayout pose_cap_layout;

    QDialogButtonBox dialog_button;

public:

    QFrame posecapture_widget;

    std::shared_ptr<ExecTrajClient> exec_traj_client;

    std::shared_ptr<rclcpp::Node> node_modify_pose;

    rclcpp::Client<asystr2_interface::srv::ModifyPose>::SharedPtr client_mod_pose;

    QFrame pose_info_frame;

    Pose pose_array[20];

    void setModel(Pose pose);

    void setModel(Pose poses[20]);

    int count;

    QTimer dataUpdateTimer;

    QtPose();

    int currentIndex;
    int currentIndex_labels;
    QString newText;

    QtPose(QtAttribute *Qtattribute_array[] , std::string unit1, std::string unit2);

    QtPose(QtFeature **children);

    void poseCapture();

    void modifypose();

    void comboBoxIndexChanged(int index);

    bool eventFilter(QObject *obj, QEvent *event);

    void callback(rclcpp::Client<asystr2_interface::srv::CapturePose>::SharedFuture future);


public slots:

    void showPoseCaptureWidget();

    void send_plan_trajectory();

    void send_execute_trajectory();

    void send_capture_pose();

};

class QtFrame : public QtFeature {

    Q_OBJECT

    QTextEdit TextEdit[16];

    QDialogButtonBox dialog_button;

    QVBoxLayout layout;

    QDialog dialog;

    QDialog tool_tf_dialog;

    QVBoxLayout TFLayout;

public:

    QFrame Container;

    QtFrame(QtAttribute *Qtattribute_array[20]);

    QtFrame();

    void setModel(Feature *feature);

    QFrame ToolTF_Container;

    QFrame container1,container2,container3;

    QLabel Axis_labels[3];

    QLineEdit Axis_entry[3];

    QDialogButtonBox setTFDialog;

public slots:

    void updateTransform();

    void clearText();

    void openDirectEntryDialog();
    void openToolTFDialog();

    void setToolTF();


};

class QtTrajectory : public QtFeature{

    Q_OBJECT

    QComboBox trajectory_list;

    QHBoxLayout mainLayout,labelLayout1,labelLayout2,labelLayout3,labelLayout4;

    QVBoxLayout subLayout1,traj_info_layout;

    QPushButton execute_button;

    QListWidget pose_list;

    QListWidgetItem items[20];

    QFormLayout pose_layout;

    QFrame traj_info_container;

    QLabel Start_pose_desc;
    QLabel Start_pose;

    QLabel Goal_pose_desc;
    QLabel Goal_pose;

    QLabel traj_type_desc;
    QLabel traj_type;

    QLabel traj_rate_desc;
    QLabel traj_rate;

    Trajectory *traj_array[5];

    QPushButton load_traj;

    QLabel trajectory_tag;

public:

    QFrame Container;

    QtTrajectory();

    void setModel(Trajectory trajectories[20]);

public slots:

    void combobox_clicked(int index);
};

#endif
