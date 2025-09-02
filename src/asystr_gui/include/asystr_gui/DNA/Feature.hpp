#ifndef FEATURE_HPP
#define FEATURE_HPP

#include "asystr_gui/DNA/Attribute.hpp"

class Feature {
public:

    Feature();

    Feature **children;

//    Attribute **attribute_array;

    Attribute *attribute_array[20];

    std::string tag;

    std::string get_description();

    void set_description(std::string feature_tag);


private :


};

class Pose : public Feature {

public:

    bool pose_saved = false;

    Linear x,y,z;

    Angle roll,pitch,yaw;

    Angle joint1,joint2,joint3,joint4,joint5,joint6;

    Pose(std::string input_tag, Attribute *pose_attribute_array[20]);

    Pose();

    Pose(Feature **children);

    std::string uid;

    void setUID(std::string pose_uid);
    std::string getUID();

    Pose(std::string input_tag);


};

class Frame : public Feature{

public:

    Frame();

    Frame(std::string frame_tag,Attribute *frame_attribute_array[20] );

};

class Trajectory : public Feature {

public:
    Trajectory();

    Trajectory(Feature **trajectory_children);

//    Trajectory(Pose start_pose,Pose goal_pose, Identity traj_identity, Properties traj_property);

};

#endif // FEATURE_HPP

