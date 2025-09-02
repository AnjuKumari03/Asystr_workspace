#include <JogActionClient.hpp>
#include <QLoggingCategory>

//Q_LOGGING_CATEGORY(logCategory, "asyster_gui")
using namespace std::chrono_literals;


JogActionClient::JogActionClient() : Node("jog_client"){

    this->client_ptr_ = rclcpp_action::create_client<asystr2_interface::action::JogFlange>(
                this->get_node_base_interface(),
                this->get_node_graph_interface(),
                this->get_node_logging_interface(),
                this->get_node_waitables_interface(),
                "jog_flange");

    this->joint_client_ptr_ = rclcpp_action::create_client<asystr2_interface::action::JogJoint>(
                this->get_node_base_interface(),
                this->get_node_graph_interface(),
                this->get_node_logging_interface(),
                this->get_node_waitables_interface(),
                "jog_joint");

//    std::cout<<"JogActionClient Set up"<<std::endl;

}

void JogActionClient::start_spinning(){
        rclcpp::spin(shared_from_this());
}

void JogActionClient::send_goal(std::string axis,std::string rate, std::string direction, std::string jogType){

//    std::cout<<"Send goal called with test value:"<<test<<std::endl;
    RCLCPP_INFO(this->get_logger(), jogType.c_str());


    auto goal_msg = JogFlange::Goal();
    if(axis=="x")
   	 goal_msg.axis = 0;
    else if(axis=="y")
   	 goal_msg.axis = 1;
    else
    	goal_msg.axis = 2;
    if(rate=="Fast"){
        goal_msg.step_type = 1;
    }
    else if(rate=="Slow"){
        goal_msg.step_type=0;
    }
    if(direction=="Positive_direction")
    	goal_msg.direction = 0;
    else
    	goal_msg.direction = 1;

    if(jogType == "Linear"){
    goal_msg.jogtype = 1;
    }
    else{
    goal_msg.jogtype = 0;
    }
//    motion_requested_ = true;

    send_goal_options = rclcpp_action::Client<asystr2_interface::action::JogFlange>::SendGoalOptions();

    send_goal_options.goal_response_callback = std::bind(&JogActionClient::goalResponseCallbackFlange, this, std::placeholders::_1);

    future_goal_handle_flange = client_ptr_->async_send_goal(goal_msg, send_goal_options);
}

void JogActionClient::send_goal_joint(std::string joint, std::string rate, std::string direction){

    auto goal_msg = JogJoint::Goal();

    if(joint=="J1"){
        goal_msg.target_joint = 1;
    }
    if(joint=="J2"){
        goal_msg.target_joint = 2;
    }
    if(joint=="J3"){
        goal_msg.target_joint = 3;
    }
    if(joint=="J4"){
        goal_msg.target_joint = 4;
    }
    if(joint=="J5"){
        goal_msg.target_joint = 5;
    }
    if(joint=="J6"){
        goal_msg.target_joint = 6;
    }

    if(rate=="Fast"){
        goal_msg.step_type = 1;
    }
    else if(rate=="Slow"){
        goal_msg.step_type=0;
    }
    if(direction=="Positive_direction")
    	goal_msg.direction = 0;
    else
    	goal_msg.direction = 1;

    send_goal_options_joint = rclcpp_action::Client<asystr2_interface::action::JogJoint>::SendGoalOptions();

    send_goal_options_joint.goal_response_callback = std::bind(&JogActionClient::goalResponseCallbackJoint, this, std::placeholders::_1);

    future_goal_handle_joint = joint_client_ptr_->async_send_goal(goal_msg,send_goal_options_joint);

}

void JogActionClient::cancel_goal(){

    std::cout<<"Calling cancel goal"<<std::endl;
    // qDebug(logCategory)<<"Calling cancel goal\n";

    if (future_goal_handle_flange.valid() && future_goal_handle_flange.wait_for(0s) == std::future_status::ready)
    {
        auto goal_handle = future_goal_handle_flange.get();
        if (goal_handle)
        {
            client_ptr_->async_cancel_goal(goal_handle);
            RCLCPP_INFO(this->get_logger(), "Goal canceled");
        }
        else
        {
            RCLCPP_WARN(this->get_logger(), "Goal handle is invalid");
        }
    }
    else
    {
        RCLCPP_WARN(this->get_logger(), "Goal handle is not ready or valid");
    }
}

void JogActionClient::cancel_goal_joint(){

    std::cout<<"Calling cancel goal joint"<<std::endl;
    // qDebug(logCategory)<<"Calling cancel goal joint\n";

    if (future_goal_handle_joint.valid() && future_goal_handle_joint.wait_for(0s) == std::future_status::ready)
    {
        auto goal_handle = future_goal_handle_joint.get();
        if (goal_handle)
        {
            joint_client_ptr_->async_cancel_goal(goal_handle);
            RCLCPP_INFO(this->get_logger(), "Goal canceled");
        }
        else
        {
            RCLCPP_WARN(this->get_logger(), "Goal handle is invalid");
        }
    }
    else
    {
        RCLCPP_WARN(this->get_logger(), "Goal handle is not ready or valid");
    }

}

void JogActionClient::goalResponseCallbackFlange(rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogFlange>::SharedPtr goal_handle){

    if (!goal_handle) {
        RCLCPP_ERROR(this->get_logger(), "Goal was rejected by server");
    } else {
        goal_accepted_ = true;
        RCLCPP_INFO(this->get_logger(), "Goal accepted by server");
    }

}

void JogActionClient::goalResponseCallbackJoint(rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogJoint>::SharedPtr goal_handle){

    if (!goal_handle) {
        RCLCPP_ERROR(this->get_logger(), "Goal was rejected by server");
    } else {
        goal_accepted_ = true;
        RCLCPP_INFO(this->get_logger(), "Goal accepted by server");
    }

}

void JogActionClient::resultCallbackJoint(const rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogJoint>::WrappedResult & result) {
    // Handle action result for flange jog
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


