#ifndef MODIFYPOSECLIENT_HPP
#define MODIFYPOSECLIENT_HPP

#include <rclcpp/rclcpp.hpp>
#include <asystr2_interface/srv/modify_pose.hpp>

class ModifyPose : public rclcpp::Node {

public:

    ModifyPose();

    void modify_pose_Request(std::string tag,float pose[6], float joint_angles[6], std::string UID, std::string label);

    void spin_node();

private:

    rclcpp::Client<asystr2_interface::srv::ModifyPose>::SharedPtr modify_pose_client_;
};

#endif // MODIFYPOSECLIENT_HPP
