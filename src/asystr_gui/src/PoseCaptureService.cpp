#include <PoseCaptureService.hpp>

PoseCapture::PoseCapture() : Node("asystr_dashboard"){

    capture_pose_client_ = this->create_client<asystr2_interface::srv::CapturePose>("capture_pose");
}

void PoseCapture::capturePose(){

    std::cout<<"Capture pose called"<<std::endl;

    auto request = std::make_shared<asystr2_interface::srv::CapturePose::Request>();

    if(!capture_pose_client_->service_is_ready()){

        std::cout<<"Captue pose service unavailable"<<std::endl;
    }

    auto result = capture_pose_client_->async_send_request(request);

}

void PoseCapture::spin_node(){
    rclcpp::spin(shared_from_this());
}
