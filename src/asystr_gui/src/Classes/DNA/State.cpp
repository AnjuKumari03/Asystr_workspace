#include "asystr_gui/DNA/State.hpp"


State::State(){

}

State::State(Attribute *state_attribute_array[20]){

    for(int attr_index = 0 ;attr_index<7 ;attr_index++){

        attribute_array[attr_index] = state_attribute_array[attr_index];
    }

}
