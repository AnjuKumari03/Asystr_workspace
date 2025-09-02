#ifndef DNA_OBJECTS_HPP
#define DNA_OBJECTS_HPP

#pragma once

#include "asystr_gui/DNA/Attribute.hpp"
#include "asystr_gui/DNA/Activity.hpp"
#include "asystr_gui/DNA/Entity.hpp"
#include "asystr_gui/DNA/Feature.hpp"
#include "asystr_gui/DNA/Identity.hpp"
#include "asystr_gui/DNA/State.hpp"
#include "asystr_gui/DNA/Properties.hpp"

namespace MODEL_OBJECTS{

    Identity ASYSTR_ID;

    UID armID("Pick and place",1);

    Attribute *identity_attributes[1] = {&armID};

    Identity ASYSTR_id(identity_attributes);

    Angle Joint1_Angle("J1",0.0f);
    Angle Joint2_Angle("J2",0.0f);
    Angle Joint3_Angle("J3",0.0f);
    Angle Joint4_Angle("J4",0.0f);
    Angle Joint5_Angle("J5",0.0f);
    Angle Joint6_Angle("J6",0.0f);

    Attribute *joint_angles[6] = {
     &Joint1_Angle,
     &Joint2_Angle,
     &Joint3_Angle,
     &Joint4_Angle,
     &Joint5_Angle,
     &Joint6_Angle,

    };

    Angle flange_orientation_x("α" , 0.0f);
    Angle flange_orientation_y("β" , 0.0f);
    Angle flange_orientation_z("γ" , 0.0f);

    Linear flange_position_x("X" , 0.0f);
    Linear flange_position_y("Y" , 0.0f);
    Linear flange_position_z("Z" , 0.0f);

    Attribute *flange_pose[6] = {
        &flange_position_x,
        &flange_position_y,
        &flange_position_z,
        &flange_orientation_x,
        &flange_orientation_y,
        &flange_orientation_z
    };

    Angle tool_orientation_x("α" , 0.0f);
    Angle tool_orientation_y("β" , 0.0f);
    Angle tool_orientation_z("γ" , 0.0f);

    Linear tool_position_x("X" , 0.0f);
    Linear tool_position_y("Y" , 0.0f);
    Linear tool_position_z("Z" , 0.0f);

    Attribute *tool_pose[6] = {
        &tool_position_x,
        &tool_position_y,
        &tool_position_z,
        &tool_orientation_x,
        &tool_orientation_y,
        &tool_orientation_z
    };

    Pose ToolPose("Tool Pose" , tool_pose);

    Pose FlangePose("Flange Pose",flange_pose);

    Pose Joints("Joints",joint_angles);

    Pose StoredPoses[20];

    Feature *children[3] = {&ToolPose , &FlangePose , &Joints};

    Pose ASYSTR_Pose(children);

    Tree asystr_state_tree("ASYSTR_state");

    Tree initializing("Initializing");
    Tree ready("Ready");
    Tree incycle("In Cycle");
    Tree executing("Running");
    Tree paused("Paused");
    Tree fault("Fault");
    Tree shutdown("Shutting down");

    void add_arm_state_children(){

        incycle.addChild(executing);
        incycle.addChild(paused);

        asystr_state_tree.addChild(initializing);
        asystr_state_tree.addChild(ready);
        asystr_state_tree.addChild(incycle);
        asystr_state_tree.addChild(fault);
        asystr_state_tree.addChild(shutdown);
    }

    Tree joint_state_tree1("Joint1");

    Tree performance1("Performance");
    Tree motion1("Motion");
    Tree bounds1("Bounds");
    Tree health1("Health");
    Tree temperature1("Temperature");

    void add_joint1_state_children(){
        performance1.addChild(motion1);
        performance1.addChild(bounds1);

        health1.addChild(temperature1);
        joint_state_tree1.addChild(performance1);
        joint_state_tree1.addChild(health1);
    }

    Tree joint_state_tree2("Joint2");

    Tree performance2("Performance");
    Tree motion2("Motion");
    Tree bounds2("Bounds");
    Tree health2("Health");
    Tree temperature2("Temperature");

    void add_joint2_state_children(){
        performance2.addChild(motion2);
        performance2.addChild(bounds2);

        health2.addChild(temperature2);
        joint_state_tree2.addChild(performance2);
        joint_state_tree2.addChild(health2);
    }

    Tree joint_state_tree3("Joint3");

    Tree performance3("Performance");
    Tree motion3("Motion");
    Tree bounds3("Bounds");
    Tree health3("Health");
    Tree temperature3("Temperature");

    void add_joint3_state_children(){
        performance3.addChild(motion3);
        performance3.addChild(bounds3);

        health3.addChild(temperature3);
        joint_state_tree3.addChild(performance3);
        joint_state_tree3.addChild(health3);
    }


    Tree joint_state_tree4("Joint4");

    Tree performance4("Performance");
    Tree motion4("Motion");
    Tree bounds4("Bounds");
    Tree health4("Health");
    Tree temperature4("Temperature");

    void add_joint4_state_children(){
        performance4.addChild(motion4);
        performance4.addChild(bounds4);

        health4.addChild(temperature4);
        joint_state_tree4.addChild(performance4);
        joint_state_tree4.addChild(health4);
    }

    Tree joint_state_tree5("Joint5");

    Tree performance5("Performance");
    Tree motion5("Motion");
    Tree bounds5("Bounds");
    Tree health5("Health");
    Tree temperature5("Temperature");

    void add_joint5_state_children(){
        performance5.addChild(motion5);
        performance5.addChild(bounds5);

        health5.addChild(temperature5);
        joint_state_tree5.addChild(performance5);
        joint_state_tree5.addChild(health5);
    }

    Tree joint_state_tree6("Joint6");

    Tree performance6("Performance");
    Tree motion6("Motion");
    Tree bounds6("Bounds");
    Tree health6("Health");
    Tree temperature6("Temperature");

    void add_joint6_state_children(){
        performance6.addChild(motion6);
        performance6.addChild(bounds6);

        health6.addChild(temperature6);
        joint_state_tree6.addChild(performance6);
        joint_state_tree6.addChild(health6);
    }

    Attribute *state_attribute[7] = {&asystr_state_tree, &joint_state_tree1, &joint_state_tree2,
                                     &joint_state_tree3, &joint_state_tree4 ,&joint_state_tree5
                                    , &joint_state_tree6};

    State ASYSTR_State(state_attribute);

    Entity ASYSTR(ASYSTR_ID,ASYSTR_State,ASYSTR_Pose);

    const char *axis_list[3] = {"X","Y","Z"};
    Selector axis_options("Task" , axis_list);

    const char *joint_list[6] = {"J1","J2","J3","J4","J5","J6"};
    Selector joint_options("Joints" , joint_list);

    const char *jog_speed[3]= {"Fast" , "Slow" , "Fine"};
    Selector jog_speed_options("jogspeed" , jog_speed);

    const char *fine_jog_list[4] = {"0.1","0.5","1","5"};
    Selector fine_jog_options("Fine", fine_jog_list);

    const char *task_jog_list[4] = {"Linear","Rotary"};
    Selector task_jog_options("Task",task_jog_list);

    Attribute *jog_attributes[4] = {&axis_options , &jog_speed_options , &joint_options ,&fine_jog_options};

    Activity ASYSTR_Jog(jog_attributes);

}


#endif // DNA_OBJECTS_HPP
