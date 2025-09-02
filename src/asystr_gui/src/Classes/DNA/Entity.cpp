#include "asystr_gui/DNA/Entity.hpp"



Entity::Entity(){


}

Entity::Entity(Identity Identity, State State, Pose Pose){

    ID=Identity;
    state=State;
    pose=Pose;

    std::cout<<"Main entity constructor called"<<std::endl;



}
