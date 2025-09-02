#ifndef EXECUTETRAJCLIENT_HPP
#define EXECUTETRAJCLIENT_HPP

#include <asystr2_interface/action/execute_moveit_traj.hpp>
#include <rclcpp/rclcpp.hpp>
#include "rclcpp_action/rclcpp_action.hpp"

class ExecTrajClient : public rclcpp::Node{

public:

    void start_spinning();

    using ExecTraj = asystr2_interface::action::ExecuteMoveitTraj;

    ExecTrajClient();

    void send_goal();

    void goalResponseCallback(rclcpp_action::ClientGoalHandle<ExecTraj>::SharedPtr goal_handle);

    void resultCallback(const rclcpp_action::ClientGoalHandle<ExecTraj>::WrappedResult & result);

private:

    rclcpp_action::Client<ExecTraj>::SharedPtr client_ptr_;

    std::shared_future<rclcpp_action::ClientGoalHandle<ExecTraj>::SharedPtr> future_goal_handle;

    rclcpp_action::Client<ExecTraj>::SendGoalOptions send_goal_options;

    bool goal_accepted_= false;
};

#endif // EXECUTETRAJCLIENT_HPP
