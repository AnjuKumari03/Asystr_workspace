#ifndef QTPROPERTIES_HPP
#define QTPROPERTIES_HPP

#include <asystr_gui/View/QtFeature.hpp>
#include <asystr_gui/DNA/Properties.hpp>


class QtProperties : public QtFeature{

public:

    QtProperties(QtAttribute *Property_attribute_array[]);

    QtProperties(QtFeature **property_children);

    void setModel(Properties *properties);

};

#endif // QTPROPERTIES_HPP

