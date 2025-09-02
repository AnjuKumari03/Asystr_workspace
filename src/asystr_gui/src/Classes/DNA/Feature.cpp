#include "asystr_gui/DNA/Feature.hpp"
#include "asystr_gui/DNA/Attribute.hpp"

Feature::Feature(){}

std::string Feature::get_description(){

    return tag;
}

void Feature::set_description(std::string feature_tag){

    tag = feature_tag;
}

Pose::Pose(std::string input_tag){
    tag=input_tag;
}

Pose::Pose(){}

Pose::Pose(std::string input_tag, Attribute *pose_attribute_array[20]) {

    for (size_t i = 0; i < 6; i++) {
        attribute_array[i] = pose_attribute_array[i];
    }

}

Pose::Pose(Feature **poseChildren){

    children = poseChildren;

}

Frame::Frame(std::string frame_tag,Attribute *frame_attribute_array[20]){

   tag = frame_tag;

   for (size_t i = 0; i < 12; i++) {
       attribute_array[i] = frame_attribute_array[i];
   }
}


void Pose::setUID(std::string pose_uid){
    uid = pose_uid;
}

std::string Pose::getUID(){
    return uid;
}

Trajectory::Trajectory(){

    std::cout<<"Trajectory constructor called"<<std::endl;
}


Trajectory::Trajectory(Feature **trajectory_children) {

    std::cout<<"Trajectory constructor called for children"<<std::endl;

    children = trajectory_children;

    std::cout<<"Desc in Traj (DNA) : "<<children[0]->get_description()<<std::endl;

}
