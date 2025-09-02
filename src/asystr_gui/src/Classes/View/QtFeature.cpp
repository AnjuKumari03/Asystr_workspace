#include "asystr_gui/View/QtFeature.hpp"
#include "asystr_gui/View/QtAttribute.hpp"
#include <iostream>
#include <QTabBar>
#include <QGridLayout>
//#include <asystr2_interface/srv/edit_pose_tag.hpp>
#include <asystr2_interface/srv/modify_pose.hpp>
#include <asystr2_interface/srv/generate_trajectory.hpp>
#include <asystr2_interface/srv/capture_pose.hpp>
#include <chrono>
#include <cstdlib>
#include <QMessageBox>
#include <thread>
#include <mutex>
#include <QListWidgetItem>
#include <algorithm>
#include <rclcpp/rclcpp.hpp>
#include <QDialog>
#include <QDialogButtonBox>
#include <QTableView>
#include <QStandardItemModel>
#include <QHeaderView>


using std::chrono_literals::operator""s;

QtPose::QtPose() {

}


QtPose::QtPose(QtAttribute *Qtattribute_array[] , std::string unit1 , std::string unit2){

    //PoseWidget

    for(int i =0 ; i <6 ; i++){
        QtAttribute_array[i] = Qtattribute_array[i];
    }

    Unit1 = QString::fromStdString(unit1);
    Unit2 = QString::fromStdString(unit2);

    //Arrange and set styles for the attributes of pose feature

    for (int i = 0; i < 6; i++) {

            QtAttribute_array[i]->LabelContainer.setFixedSize(230, 60);
            QtAttribute_array[i]->LabelContainer.setStyleSheet("border: 2px solid white;");

            QHBoxLayout* labelLayout = new QHBoxLayout;
            labelLayout->addWidget(QtAttribute_array[i]->tagLabel);
            labelLayout->addWidget(QtAttribute_array[i]->dataLabel);

            QtAttribute_array[i]->tagLabel->setStyleSheet("color: rgb(90,90,90);background-color: rgb(200,200,200); border: 1px;");
            QtAttribute_array[i]->dataLabel->setStyleSheet("color: rgb(0,128,128);background-color: rgb(200,200,200); border: 1px ;");

            QtAttribute_array[i]->tagLabel->setAlignment(Qt::AlignLeft | Qt::AlignBottom);
            QtAttribute_array[i]->dataLabel->setAlignment(Qt::AlignRight);

            QFont tagFont;
            QFont dataFont;

            tagFont.setFamily("Arial");
            tagFont.setBold(true);
            tagFont.setPointSize(20);

            dataFont.setFamily("Arial");
            dataFont.setBold(true);
            dataFont.setPointSize(30);

            QtAttribute_array[i]->tagLabel->setFont(tagFont);
            QtAttribute_array[i]->dataLabel->setFont(dataFont);
            QtAttribute_array[i]->tagLabel->setFont(tagFont);
            QtAttribute_array[i]->dataLabel->setFont(dataFont);

            QtAttribute_array[i]->LabelContainer.setLayout(labelLayout);
            QtAttribute_array[i]->LabelContainer.setFrameStyle(1);

    }

    unit1_layout.addWidget(&UnitLabel1,0, Qt::AlignRight|Qt::AlignBottom);
    Unit1Container.setLayout(&unit1_layout);

    unit2_layout.addWidget(&UnitLabel2,0, Qt::AlignRight|Qt::AlignBottom);
    Unit2Container.setLayout(&unit2_layout);

    pose_layout.addRow(&Unit1Container, &Unit2Container);
//    pose_layout->setSpacing(-1);
    pose_layout.addRow(&QtAttribute_array[0]->LabelContainer , &QtAttribute_array[3]->LabelContainer);
    pose_layout.addRow(&QtAttribute_array[1]->LabelContainer , &QtAttribute_array[4]->LabelContainer);
    pose_layout.addRow(&QtAttribute_array[2]->LabelContainer , &QtAttribute_array[5]->LabelContainer);

//    PoseFrame->setStyleSheet("border: 1px solid black; ");
    PoseFrame.setLayout(&pose_layout);

    UnitLabel1.setText(Unit1);
    UnitLabel2.setText(Unit2);

    QFont font1 = UnitLabel1.font();
    font1.setBold(true);
    font1.setPointSize(25);
    UnitLabel1.setFont(font1);

    UnitLabel1.setStyleSheet("QLabel { color: rgb(90, 90, 90);}");

    QFont font2 = UnitLabel2.font();
    font2.setBold(true);
    font2.setPointSize(25);
    UnitLabel2.setFont(font2);

    UnitLabel2.setStyleSheet("QLabel { color: rgb(90,90,90); }");

    pose_display_layout = new QVBoxLayout(&PoseWidget);

    QHBoxLayout* buttonLayout = new QHBoxLayout;

    buttonLayout->addWidget(&save_pose_button);
    buttoncontainer.setLayout(buttonLayout);

    pose_display_layout->addWidget(&PoseFrame,1, Qt::AlignCenter | Qt::AlignTop);
    Unit1Container.setFixedWidth(230);
}

void QtPose::showPoseCaptureWidget(){

    posecapture_widget.setWindowTitle("Valid poses");
    posecapture_widget.show();
}

void QtPose::setModel(Pose poses[20]) {

    connect(&dataUpdateTimer, &QTimer::timeout, this, [this, poses]() {

        std::memcpy(static_cast<void*>(pose_array), static_cast<void*>(poses), sizeof(Pose) * 20);

        for (int i = 0; i < 20; ++i) {

            if (poses[i].pose_saved && !addedIndices.contains(i)) {
//                std::cout << "Pose saved at: " << i << std::endl;

                QString itemText = QString::fromStdString(poses[i].get_description());

                saved_poses.addItem(itemText);
                addedIndices.insert(i);

            } else {
//                saved_poses.removeItem(i);
            }
        }
    });

    dataUpdateTimer.start(1000);  // Adjust the interval as needed
}

void QtPose::comboBoxIndexChanged(int index){

    if (index >= 0 && index < saved_poses.count()) {

            QString selectedItemContent = saved_poses.itemText(index);

            pose_Tag.setPlainText(selectedItemContent);
    }

    float roll = std::stof(pose_array[index].roll.get_content());
    float pitch = std::stof(pose_array[index].pitch.get_content());
    float yaw = std::stof(pose_array[index].yaw.get_content());

    data_label[0].setText(QString::fromStdString(pose_array[index].x.get_content()));
    data_label[1].setText(QString::fromStdString(pose_array[index].y.get_content()));
    data_label[2].setText(QString::fromStdString(pose_array[index].z.get_content()));
    data_label[3].setText(QString::number(roll * 180.0 / M_PI, 'f', 2));
    data_label[4].setText(QString::number(pitch * 180.0 / M_PI, 'f', 2));
    data_label[5].setText(QString::number(yaw * 180.0 / M_PI, 'f', 2));

    saved_poses_labels.setCurrentIndex(index);
}

QtPose::QtPose(QtFeature** poseChildren) : pose_count(0),count(0) {


    Posecapture = std::make_shared<PoseCapture>();
    std::thread poseCapThread([this]() {
                Posecapture->spin_node();
            });

    poseCapThread.detach();

    Gen_Traj = std::make_shared<GenerateTrajectory>();
    std::thread genTrajThread([this]() {
                Gen_Traj->spin_node();
            });

    genTrajThread.detach();

    modify_pose = std::make_shared<ModifyPose>();
    std::thread modifyPoseThread([this]() {
                modify_pose->spin_node();
            });

    modifyPoseThread.detach();


//    std::thread spin_thread_plan([this]() {
//        rclcpp::spin(node_plan);
//    });

//    std::thread spin_thread_modify([this]() {
//        rclcpp::spin(node_modify_pose);
//    });

    // Detach the thread to allow it to run independently
//    spin_thread.detach();
//    spin_thread_plan.detach();
//    spin_thread_modify.detach();

    children = poseChildren;

    PoseTabWidget = new QTabWidget;

//    pose_display_layout->addWidget(&buttoncontainer);

    PoseTabWidget->insertTab(0,&children[0]->PoseWidget,"Tool Pose");
    PoseTabWidget->insertTab(1,&children[1]->PoseWidget,"Flange Pose");
    PoseTabWidget->insertTab(2,&children[2]->PoseWidget,"Joints");

    pose_Tag.setPlaceholderText("Modify tag");

    saved_poses.setFixedSize(130,30);

    pose_Tag.setFixedSize(130,30);

    QFont tagfont;
    tagfont.setFamily("Arial");
    tagfont.setBold(true);
    tagfont.setPointSize(16);

    QFont datafont;
    datafont.setFamily("Arial");
    datafont.setBold(true);
    datafont.setPointSize(20);

    for(int i = 0 ; i < 6 ; i++){

        QHBoxLayout* labelLayout = new QHBoxLayout;

        labelLayout->addWidget(&tag_label[i]);
        labelLayout->addWidget(&data_label[i]);

        label_container[i].setLayout(labelLayout);
        label_container[i].setStyleSheet("border: 2px solid white;");

        label_container[i].setFixedSize(160,48);

        tag_label[i].setStyleSheet("color: rgb(90,90,90);background-color: rgb(200,200,200); border: 1px;");
        data_label[i].setStyleSheet("color: rgb(0,128,128);background-color: rgb(200,200,200); border: 1px ;");

        data_label[i].setFont(datafont);
        tag_label[i].setFont(tagfont);
    }

    pose_layout2.addRow(&label_container[0],&label_container[3]);
    pose_layout2.addRow(&label_container[1],&label_container[4]);
    pose_layout2.addRow(&label_container[2],&label_container[5]);

    pose_layout2.setContentsMargins(0, 0, 0, 0);
    pose_container.setLayout(&pose_layout2);

    QHBoxLayout *horizontalLayout = new QHBoxLayout(this);

    delete_button.setText("Delete");
    clear_button.setText("Clear");

    horizontalLayout->addWidget(&delete_button);
    horizontalLayout->addWidget(&clear_button);
    horizontalLayout->setContentsMargins(0, 0, 0, 0);

    buttoncontainer.setLayout(horizontalLayout);

    saved_poses.setFixedWidth(110);

    saved_poses_labels.setPlaceholderText("Modify label");

    saved_poses_labels.addItem("Start");
    saved_poses_labels.addItem("Goal");
    saved_poses_labels.addItem("Waypoint");
    saved_poses_labels.addItem("None");

    sub_layout.addWidget(&saved_poses_labels);
    sub_layout.addWidget(&pose_Tag,1,Qt::AlignLeft);

    saved_poses_labels.setFixedHeight(32);

//    pose_Tag.setFixedHeight(35);


    QVBoxLayout* mainLayout = new QVBoxLayout(this);

    dialog_button.addButton(QDialogButtonBox::Apply);
    dialog_button.addButton(QDialogButtonBox::Cancel);

    mainLayout->addSpacing(10);
    mainLayout->addWidget(&saved_poses);
    mainLayout->addSpacing(10);

    mainLayout->addLayout(&sub_layout);
    mainLayout->addSpacing(10);
    mainLayout->addWidget(&pose_container);
    mainLayout->addSpacing(10);
    mainLayout->addWidget(&dialog_button);
//    mainLayout->addLayout(&buttons_layout);

    buttons_layout.addWidget(&capture_pose);
    buttons_layout.addWidget(&plan);
    buttons_layout.addWidget(&execute);

    capture_pose.setFixedSize(110,30);

    plan.setText("Plan");
    execute.setText("Execute");
    capture_pose.setText("Capture Pose");

    pose_cap_layout.addLayout(&buttons_layout);
    pose_cap_layout.addWidget(&pose_info_frame);
//    pose_cap_layout.addWidget(&pose_sequence);

//    pose_sequence.addItem("Pose1");

//    mainLayout->addLayout(&pose_layout2);
    pose_info_frame.setFrameStyle(1);
    pose_info_frame.setLayout(mainLayout);

//    pose_info_frame.setStyleSheet("background-color: rgb(200,200,200);");

    posecapture_widget.setLayout(&pose_cap_layout);

    posecapture_widget.setStyleSheet("background-color: rgb(200,200,200);");

    connect(&saved_poses, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &QtPose::comboBoxIndexChanged);
    pose_Tag.installEventFilter(this);

    tag_label[0].setText("X");
    tag_label[1].setText("Y");
    tag_label[2].setText("Z");
    tag_label[3].setText("α");
    tag_label[4].setText("β");
    tag_label[5].setText("γ");

    data_label[0].setText("0.00");
    data_label[1].setText("0.00");
    data_label[2].setText("0.00");
    data_label[3].setText("0.00");
    data_label[4].setText("0.00");
    data_label[5].setText("0.00");

    saved_poses.setPlaceholderText("Select Pose");

    connect(&plan, &QPushButton::clicked, this, &QtPose::send_plan_trajectory);
    connect(&execute, &QPushButton::clicked, this, &QtPose::send_execute_trajectory);
    connect(&capture_pose, &QPushButton::clicked, this, &QtPose::send_capture_pose);

    exec_traj_client = std::make_shared<ExecTrajClient>();
    std::thread jogThread([this]() {
                exec_traj_client->start_spinning();
            });

    jogThread.detach();

}

void QtPose::send_plan_trajectory() {

    Gen_Traj->generateTrajRequest();
}
void QtPose::send_execute_trajectory(){

    std::cout<<"Calling execute trajectory"<<std::endl;
    exec_traj_client->send_goal();
}

void QtPose::send_capture_pose(){

   Posecapture->capturePose();
}

//bool QtPose::eventFilter(QObject *obj, QEvent *event) {
//    if (event->type() == QEvent::KeyPress) {
//        int currentIndex;
//        QKeyEvent *keyEvent = static_cast<QKeyEvent *>(event);

//        if (keyEvent->key() == Qt::Key_Return || keyEvent->key() == Qt::Key_Enter) {
//            QString newText = pose_Tag.toPlainText();

//            currentIndex = saved_poses.currentIndex();

//            // Perform your local operations with newText and currentIndex here
//            // (e.g., updating the item in saved_poses or displaying a message box)

//            pose_Tag.clear();
//            return true;  // To indicate that the event was handled
//        }
//    }

//    return QObject::eventFilter(obj, event);
//}

bool QtPose::eventFilter(QObject *obj, QEvent *event) {

    if (event->type() == QEvent::KeyPress) {

        QKeyEvent *keyEvent = static_cast<QKeyEvent *>(event);
        if (keyEvent->key() == Qt::Key_Return || keyEvent->key() == Qt::Key_Enter) {

            currentIndex = saved_poses.currentIndex();

            currentIndex_labels = saved_poses_labels.currentIndex();
            newText = pose_Tag.toPlainText();

//            std::shared_ptr<rclcpp::Node> node = rclcpp::Node::make_shared("pose_tag_Edit_Client");

//            rclcpp::Client<asystr2_interface::srv::ModifyPose>::SharedPtr client =
//                node->create_client<asystr2_interface::srv::ModifyPose>("modify_pose");

//            std::this_thread::sleep_for(std::chrono::seconds(1));

            if (currentIndex >= 0 && currentIndex < saved_poses.count()) {

                saved_poses.setItemText(currentIndex, newText);
            }
            else {
                saved_poses.addItem(newText);
            }

            std::cout<<"Current index : "<<currentIndex<<std::endl;

            std::cout<<"Current index (labels) : "<<currentIndex_labels<<std::endl;

            pose_Tag.clear();
            return true;
        }
    }

    return QObject::eventFilter(obj, event);
//    rclcpp::shutdown();  //REQUIRED???

}

void QtPose::modifypose(){

    std::cout<<"Modify pose called"<<std::endl;


//    auto request = std::make_shared<asystr2_interface::srv::ModifyPose::Request>();

//    request->pose.tag = newText.toStdString();
//    request->pose.task_space_pose.x = std::stof(pose_array[currentIndex].x.get_content());
//    request->pose.task_space_pose.y = std::stof(pose_array[currentIndex].y.get_content());
//    request->pose.task_space_pose.z = std::stof(pose_array[currentIndex].z.get_content());

//    request->pose.task_space_pose.euler_angle_pose.roll = std::stof(pose_array[currentIndex].roll.get_content());
//    request->pose.task_space_pose.euler_angle_pose.pitch = std::stof(pose_array[currentIndex].pitch.get_content());
//    request->pose.task_space_pose.euler_angle_pose.yaw = std::stof(pose_array[currentIndex].yaw.get_content());


    float pose[6];
    pose[0] = std::stof(pose_array[currentIndex].x.get_content());
    pose[1] = std::stof(pose_array[currentIndex].y.get_content());
    pose[2] = std::stof(pose_array[currentIndex].z.get_content());

    pose[3]= std::stof(pose_array[currentIndex].roll.get_content());
    pose[4]= std::stof(pose_array[currentIndex].pitch.get_content());
    pose[5]= std::stof(pose_array[currentIndex].yaw.get_content());

//    request->pose.joint_space_pose.j1.angle = std::stof(pose_array[currentIndex].joint1.get_content());
//    request->pose.joint_space_pose.j2.angle = std::stof(pose_array[currentIndex].joint2.get_content());
//    request->pose.joint_space_pose.j3.angle = std::stof(pose_array[currentIndex].joint3.get_content());
//    request->pose.joint_space_pose.j4.angle = std::stof(pose_array[currentIndex].joint4.get_content());
//    request->pose.joint_space_pose.j5.angle = std::stof(pose_array[currentIndex].joint5.get_content());
//    request->pose.joint_space_pose.j6.angle = std::stof(pose_array[currentIndex].joint6.get_content());

    float joint_angles[6];
    joint_angles[0] = std::stof(pose_array[currentIndex].joint1.get_content());
    joint_angles[1] = std::stof(pose_array[currentIndex].joint2.get_content());
    joint_angles[2] = std::stof(pose_array[currentIndex].joint3.get_content());
    joint_angles[3] = std::stof(pose_array[currentIndex].joint4.get_content());
    joint_angles[4] = std::stof(pose_array[currentIndex].joint5.get_content());
    joint_angles[5] = std::stof(pose_array[currentIndex].joint6.get_content());

//    request->pose.uid = pose_array[currentIndex].getUID();

    std::string label;

    if(currentIndex_labels==0){
        label="start_pose";
    }
    if(currentIndex_labels==1){
        label="goal_pose";
    }
    if(currentIndex_labels==2){
        label="waypoint_pose";
    }
    if(currentIndex_labels==3){
        label="none";
    }

//    if(client_mod_pose->service_is_ready()){

//        std::cout<<"Modify pose service ready. Sending request to modify"<<std::endl;

////        auto result = client_mod_pose->async_send_request(request);

//        std::cout<<"Completed modify request"<<std::endl;
//     }

//     else{
//        std::cout<<"Modify pose unavailable"<<std::endl;
//    }

    modify_pose->modify_pose_Request(newText.toStdString(),pose,joint_angles,pose_array[currentIndex].getUID(),label);


}


void QtFeature::setModel(Feature *feature){

    std::cout<<"Feature setModel called"<<std::endl;

        for (int childNum = 0; childNum < 3 ; childNum ++){

        for(int attr_index = 0 ; attr_index < 6 ; attr_index++){
            children[childNum]->QtAttribute_array[attr_index]->setModel(feature->children[childNum]->attribute_array[attr_index]);
        }
    }

}

void QtPose::setModel(Pose pose){

    for (int childNum = 0; childNum < 3 ; childNum ++){

    for(int attr_index = 0 ; attr_index < 6 ; attr_index++){
        children[childNum]->QtAttribute_array[attr_index]->setModel(pose.children[childNum]->attribute_array[attr_index]);
        }
    }
}

QtFrame::QtFrame(){


}

QtFrame::QtFrame(QtAttribute *Qtattribute_array[20]) {

}



void QtFrame::setToolTF(){


}

void QtFrame::updateTransform() {

}

void QtFrame::clearText(){
}

void QtFrame::setModel(Feature *feature){

    for(int i = 0 ; i < 12 ; i++){
        QtAttribute_array[i]->setModel(feature->attribute_array[i]);
    }
}

void QtFrame::openToolTFDialog(){


}

void QtFrame::openDirectEntryDialog(){

}

QtTrajectory::QtTrajectory(){

    trajectory_list.setPlaceholderText("Select a trajectory");

//    trajectory_list.setEnabled(false);

    execute_button.setText("Execute");
    load_traj.setText("Load trajectories");

    pose_list.addItem(&items[0]);
    pose_list.addItem(&items[1]);
    pose_list.addItem(&items[2]);
    pose_list.addItem(&items[3]);

    pose_list.setFixedWidth(100);

    QFont font("Ubuntu", 15,QFont::Normal);
    pose_list.setFont(font);

    subLayout1.addWidget(&load_traj);
    subLayout1.addWidget(&trajectory_list);
//    subLayout1.addWidget(&load_traj);
    subLayout1.addWidget(&execute_button);

    QFont desc_font("Ubuntu",16,QFont::Bold);
    QFont content_font("Ubuntu",22,QFont::Bold);

    Start_pose.setAlignment(Qt::AlignRight);
    Goal_pose.setAlignment(Qt::AlignRight);
    traj_type.setAlignment(Qt::AlignRight);
    traj_rate.setAlignment(Qt::AlignRight);

    Start_pose_desc.setAlignment(Qt::AlignRight);
    Goal_pose_desc.setAlignment(Qt::AlignRight);
    traj_type_desc.setAlignment(Qt::AlignRight);
    traj_rate_desc.setAlignment(Qt::AlignRight);

    Start_pose.setFont(desc_font);
    Goal_pose.setFont(desc_font);
    traj_type.setFont(desc_font);
    traj_rate.setFont(desc_font);
    trajectory_tag.setFont(desc_font);

//    Start_pose_desc.setText("Pose A");
//    Goal_pose_desc.setText("Pose B");

    Start_pose_desc.setFont(content_font);
    Goal_pose_desc.setFont(content_font);
    traj_type_desc.setFont(content_font);

    Start_pose_desc.setStyleSheet("color: rgb(0,128,128);background-color: rgb(200,200,200); border: 1px ;");
    Goal_pose_desc.setStyleSheet("color: rgb(0,128,128);background-color: rgb(200,200,200); border: 1px ;");
    traj_type_desc.setStyleSheet("color: rgb(0,128,128)");

    labelLayout1.addWidget(&Start_pose);
    labelLayout1.addWidget(&Start_pose_desc);

    labelLayout2.addWidget(&Goal_pose);
    labelLayout2.addWidget(&Goal_pose_desc);

    labelLayout3.addWidget(&traj_type);
    labelLayout3.addWidget(&traj_type_desc);

    labelLayout4.addWidget(&traj_rate);
    labelLayout4.addWidget(&traj_rate_desc);

//    trajectory_tag.setText("Trajectory1");
    trajectory_tag.setAlignment(Qt::AlignCenter);

    traj_info_layout.addWidget(&trajectory_tag);
    traj_info_layout.addLayout(&labelLayout1);
    traj_info_layout.addLayout(&labelLayout2);
    traj_info_layout.addLayout(&labelLayout3);
    traj_info_layout.addLayout(&labelLayout4);

    traj_info_container.setLayout(&traj_info_layout);

    mainLayout.addLayout(&subLayout1);
    mainLayout.addWidget(&traj_info_container);
    traj_info_container.setFrameStyle(1);

    Container.setLayout(&mainLayout);

    Container.setStyleSheet("background-color: rgb(200,200,200);");

    Container.setWindowTitle("Valid trajectories");

    connect(&trajectory_list, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &QtTrajectory::combobox_clicked);

    execute_button.setEnabled(false);
}

void QtTrajectory::setModel(Trajectory trajectories[5]){

//    *traj_array = *trajectories;

    std::cout<<"SetModel for QtTrajectory called"<<std::endl;

//    std::string label_Text = trajectories[0].children[0]->get_description();

}

void QtTrajectory::combobox_clicked(int index){


    QString text = trajectory_list.itemText(index);
    trajectory_tag.setText(text);

    execute_button.setEnabled(true);

    Start_pose_desc.setText("Pose A");
    Goal_pose_desc.setText("Pose B");
    traj_type_desc.setText("MoveIt");

}
