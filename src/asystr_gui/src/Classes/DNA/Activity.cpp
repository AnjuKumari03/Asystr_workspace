#include <asystr_gui/DNA/Activity.hpp>


Activity::Activity(Attribute* activity_attribute_array[20]){


    for(int attr_index = 0 ; attr_index < 4 ; attr_index++){

        attribute_array[attr_index] = activity_attribute_array[attr_index];
    }

}
