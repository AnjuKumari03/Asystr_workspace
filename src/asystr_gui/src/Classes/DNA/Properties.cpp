#include <asystr_gui/DNA/Feature.hpp>
#include <asystr_gui/DNA/Properties.hpp>

Properties::Properties(){

}

Properties::Properties(std::string property_tag, Attribute *attr_array[20]) {

    tag = property_tag;

//    std::cout<<"Respective cons called"<<std::endl;

    for(int i=0 ; i< 20  ; i++){

        attribute_array[i] = attr_array[i];

    }
}

Properties::Properties(std::string property_tag,Feature **propertyChildren){

    tag = property_tag;
    children = propertyChildren;

}
