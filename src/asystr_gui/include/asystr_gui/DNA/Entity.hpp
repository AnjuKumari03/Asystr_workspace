#ifndef ENTITY_HPP
#define ENTITY_HPP



#include "asystr_gui/DNA/Feature.hpp"
#include "asystr_gui/DNA/State.hpp"
#include "asystr_gui/DNA/Identity.hpp"

class Entity{


public:

    Identity ID;
    State state;
    Pose pose;

    Entity();

    Entity (Identity Identity , State State , Pose Pose);

};

#endif // ENTITY_HPP
