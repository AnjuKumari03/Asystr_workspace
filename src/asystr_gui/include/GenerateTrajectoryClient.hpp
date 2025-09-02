#ifndef PLANTRAJECTORY_HPP
#define PLANTRAJECTORY_HPP

#include <rclcpp/rclcpp.hpp>
#include <asystr2_interface/srv/generate_trajectory.hpp>

class GenerateTrajectory : public rclcpp::Node{

public:
    GenerateTrajectory();

    void generateTrajRequest();

    void spin_node();

private:

    rclcpp::Client<asystr2_interface::srv::GenerateTrajectory>::SharedPtr generate_traj_client_;

};


#endif // PLANTRAJECTORY_HPP
