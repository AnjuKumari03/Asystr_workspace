#include <ExecuteTrajClient.hpp>

ExecTrajClient::ExecTrajClient():Node("exec_traj_client"){

    this->client_ptr_ = rclcpp_action::create_client<asystr2_interface::action::ExecuteMoveitTraj>(
                this->get_node_base_interface(),
                this->get_node_graph_interface(),
                this->get_node_logging_interface(),
                this->get_node_waitables_interface(),
                "execute_moveit_traj");

    std::cout<<"Exec move it traj client set up"<<std::endl;
}

void ExecTrajClient::start_spinning(){
     rclcpp::spin(shared_from_this());

}

void ExecTrajClient::send_goal(){
    auto goal_msg = ExecTraj::Goal();

    send_goal_options = rclcpp_action::Client<ExecTraj>::SendGoalOptions();

    send_goal_options.goal_response_callback = std::bind(&ExecTrajClient::goalResponseCallback, this, std::placeholders::_1);

    future_goal_handle =  client_ptr_->async_send_goal(goal_msg, send_goal_options);

}

void ExecTrajClient::goalResponseCallback(rclcpp_action::ClientGoalHandle<ExecTraj>::SharedPtr goal_handle){

    if (!goal_handle) {
        RCLCPP_ERROR(this->get_logger(), "Goal was rejected by server");
    } else {
        goal_accepted_ = true;
        RCLCPP_INFO(this->get_logger(), "Goal accepted by server");
    }
}

void ExecTrajClient::resultCallback(const rclcpp_action::ClientGoalHandle<ExecTraj>::WrappedResult &result){

            switch (result.code) {
        case rclcpp_action::ResultCode::SUCCEEDED:
            RCLCPP_INFO(this->get_logger(), "Goal succeeded");
            break;
        case rclcpp_action::ResultCode::ABORTED:
            RCLCPP_INFO(this->get_logger(), "Goal was aborted");
            break;
        case rclcpp_action::ResultCode::CANCELED:
            RCLCPP_INFO(this->get_logger(), "Goal was canceled");
            break;
        default:
            RCLCPP_INFO(this->get_logger(), "Unknown result code");
            break;
    }
}
