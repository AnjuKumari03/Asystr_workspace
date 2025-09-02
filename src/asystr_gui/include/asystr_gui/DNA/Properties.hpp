#ifndef PROPERTIES_HPP
#define PROPERTIES_HPP

#include <asystr_gui/DNA/Feature.hpp>

class Properties : public Feature{

public:

    Properties();

    Properties(std::string property_tag,Attribute *attr_array[20]);

    Properties(std::string property_tag,Feature **children);

};

#endif // PROPERTIES_HPP
