#ifndef POSECAPTURESERVICE_HPP
#define POSECAPTURESERVICE_HPP

#include <rclcpp/rclcpp.hpp>
#include <asystr2_interface/srv/capture_pose.hpp>

class PoseCapture : public rclcpp::Node{

public:
    PoseCapture();

    void capturePose();

    void spin_node();

private:

    rclcpp::Client<asystr2_interface::srv::CapturePose>::SharedPtr capture_pose_client_;

};


#endif // POSECAPTURESERVICE_HPP
