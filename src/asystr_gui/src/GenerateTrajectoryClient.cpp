#include <GenerateTrajectoryClient.hpp>


GenerateTrajectory::GenerateTrajectory() : Node("asystr_dashboard"){

    generate_traj_client_ = this ->create_client<asystr2_interface::srv::GenerateTrajectory>("generate_trajectory");

}

void GenerateTrajectory::generateTrajRequest(){

    std::cout<<"Generate traj called"<<std::endl;

    std::cout<<"Plan called"<<std::endl;
    auto request = std::make_shared<asystr2_interface::srv::GenerateTrajectory::Request>();
    request->generate_moveit_trajectory = true;

    // Check if the service is ready
    if (generate_traj_client_->service_is_ready()) {
        std::cout << "Generate Traj Service ready. Sending plan request....." << std::endl;

        // Send the request asynchronously
        generate_traj_client_->async_send_request(request);

        std::cout << "Completed generate trajectory request" << std::endl;
    } else {
        std::cout << "Service unavailable" << std::endl;
    }
}

void GenerateTrajectory::spin_node(){
    rclcpp::spin(shared_from_this());

}
