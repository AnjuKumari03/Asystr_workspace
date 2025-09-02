#include "asystr_gui/DNA/Feature.hpp"
#include "asystr_gui/DNA/Identity.hpp"

Identity::Identity(){


}

Identity::Identity(std::string id_tag){

    Datatag = id_tag;

}

Identity::Identity(Attribute *attr_array[]) {

    attribute_array[0] = attr_array[0];
}

std::string Identity::get_content(){

    return Datatag;
}

void Identity::set_content(std::string Datatag){

}

void Identity::set_content(int serialNum, std::string Datatag){

}
