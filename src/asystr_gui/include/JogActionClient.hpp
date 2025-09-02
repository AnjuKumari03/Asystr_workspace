#ifndef JOGACTIONCLIENT_HPP
#define JOGACTIONCLIENT_HPP

#include <rclcpp/rclcpp.hpp>
#include "rclcpp_action/rclcpp_action.hpp"
#include <QWidget>
#include <asystr2_interface/action/jog_flange.hpp>
#include <asystr2_interface/action/jog_joint.hpp>
//#include <Dashboard/View/QtActivity.hpp>


class JogActionClient : public QWidget, public rclcpp::Node {

    Q_OBJECT

public:

    using JogFlange = asystr2_interface::action::JogFlange;
    using JogJoint = asystr2_interface::action::JogJoint;

    JogActionClient();

    void send_goal(std::string axis,std::string rate, std::string direction, std::string jogType);

    void send_goal_joint(std::string joint,std::string rate, std::string direction);

    void goalResponseCallbackFlange(rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogFlange>::SharedPtr goal_handle);

    void goalResponseCallbackJoint(rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogJoint>::SharedPtr goal_handle);

    void resultCallbackFlange(const rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogFlange>::WrappedResult & result);

    void resultCallbackJoint(const rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogJoint>::WrappedResult & result);

    void cancel_goal();

    void cancel_goal_joint();

    void start_spinning();

private:

    rclcpp_action::Client<JogFlange>::SharedPtr client_ptr_;

    rclcpp_action::Client<JogJoint>::SharedPtr joint_client_ptr_;

    std::shared_future<rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogFlange>::SharedPtr> future_goal_handle_flange;

    std::shared_future<rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogJoint>::SharedPtr> future_goal_handle_joint;

    rclcpp_action::Client<asystr2_interface::action::JogFlange>::SendGoalOptions send_goal_options;

    rclcpp_action::Client<asystr2_interface::action::JogJoint>::SendGoalOptions send_goal_options_joint;

    bool goal_accepted_= false;

    bool in_motion = false;
    bool motion_requested_ = false;


};


#endif // JOGACTIONCLIENT_HPP
