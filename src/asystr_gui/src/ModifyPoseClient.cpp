
#include <ModifyPoseClient.hpp>


ModifyPose::ModifyPose() : Node("asystr_dashboard"){

    modify_pose_client_ = this->create_client<asystr2_interface::srv::ModifyPose>("modify_pose");
}

void ModifyPose::modify_pose_Request(std::string tag,float pose[6], float joint_angles[6], std::string UID, std::string label){

    std::cout<<"Requested to modify pose"<<std::endl;

    std::cout<<"Tag:"<<tag<<std::endl;

    auto request = std::make_shared<asystr2_interface::srv::ModifyPose::Request>();

    request->pose.tag = tag;
    request->pose.task_space_pose.x = pose[0];
    request->pose.task_space_pose.y = pose[1];
    request->pose.task_space_pose.z = pose[2];

    request->pose.task_space_pose.euler_angle_pose.roll = pose[3];
    request->pose.task_space_pose.euler_angle_pose.pitch = pose[4];
    request->pose.task_space_pose.euler_angle_pose.yaw = pose[5];


    request->pose.joint_space_pose.j1.angle = joint_angles[0];
    request->pose.joint_space_pose.j2.angle = joint_angles[1];
    request->pose.joint_space_pose.j3.angle = joint_angles[2];
    request->pose.joint_space_pose.j4.angle = joint_angles[3];
    request->pose.joint_space_pose.j5.angle = joint_angles[4];
    request->pose.joint_space_pose.j6.angle = joint_angles[5];

    request->pose.uid = UID;
    //request->pose.label.type = label;

    //Add code for sending label

     auto result = modify_pose_client_->async_send_request(request);

     std::cout<<"Request to modify pose sent"<<std::endl;
}

void ModifyPose::spin_node(){
    rclcpp::spin(shared_from_this());
}

