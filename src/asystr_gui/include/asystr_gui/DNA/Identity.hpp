#ifndef IDENTITY_HPP
#define IDENTITY_HPP

#include "asystr_gui/DNA/Feature.hpp"

class Identity : public Feature{

    int SerialNum;
    std::string Datatag;

public :

    std::string tag;

    std::string get_content();

    void set_content(int serialNum , std::string Datatag);

    void set_content(std::string Datatag);


    Identity(std::string id_tag);

    Identity(Attribute *attr_array[]);

    Identity();



};

#endif // IDENTITY_HPP
