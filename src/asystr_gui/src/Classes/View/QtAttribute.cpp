#include "asystr_gui/View/QtAttribute.hpp"
#include <iostream>
#include <QTimer>
#include <stack>

QtAttribute::QtAttribute(){

}

void QtAttribute::setModel(Attribute *attribute){

    std::cout<<"Set model for base attribute called"<<std::endl;

}

QtLinear::QtLinear(){

}

void QtLinear::setModel(Attribute *attribute){

//    std::cout<<"LinearSetmodel called"<<std::endl;

    timer = new QTimer(this);

    connect(timer, &QTimer::timeout, [attribute, this]() {
        auto data = QString::fromStdString(attribute->get_content());

              dataLabel->setText(data);
    });

    timer->start(1000);

    auto tagText = QString::fromStdString(attribute->get_description());

    tagLabel->setText(tagText);

    TF_LineEdit.setText(QString::fromStdString(attribute->get_content()));

//    std::cout<<"data in linear setmodel for frame : "<<attribute->get_content()<<std::endl;

//    std::cout<<"Data in Description : "<<attribute->get_description()<<std::endl;

//    d_TextEdit.setText(QString::fromStdString(attribute->get_content()));
}

QtAngle::QtAngle(){


}


void QtAngle::setModel(Attribute *attribute){

    timer = new QTimer(this);

    connect(timer, &QTimer::timeout, [attribute, this]() {
        auto data = QString::fromStdString(attribute->get_content());

//        std::cout<<"Data received : "<<attribute->get_content();

              dataLabel->setText(data);
    });

    timer->start(1000);

    auto tagText = QString::fromStdString(attribute->get_description());
    tagLabel->setText(tagText);

}


QtUID::QtUID(){

//    tagLabel = new QLabel;


}

void QtUID::setModel(Attribute *attribute){

    auto description = QString::fromStdString(attribute->get_description());

    tagLabel->setText(description);

}

QtSelector::QtSelector(){

}

void QtSelector::setModel(Attribute *attribute){

    const char **options = attribute->get_list();

    radioButton[1].setChecked(true);

    radioButton[0].setText(options[0]);
    radioButton[1].setText(options[1]);
    radioButton[2].setText(options[2]);
    radioButton[3].setText(options[3]);
    radioButton[4].setText(options[4]);
    radioButton[5].setText(options[5]);
}

QtTree::QtTree(){


}


void QtTree::setModel(Attribute* attribute) {

//    std::cout<<"Tree setModel called"<<std::endl;

    Tree* treeAttribute = dynamic_cast<Tree*>(attribute);

    // Check if the dynamic_cast was successful
    if (!treeAttribute) {
        // Handle the case where the attribute is not of type Tree
        // You can add appropriate handling or logging here.
        std::cerr << "Error: Provided attribute is not of type Tree." << std::endl;
        return;
    }

    // Use a stack to perform an iterative depth-first traversal
    std::stack<Tree*> stack;
    stack.push(treeAttribute);

    int index = 0;

    while (!stack.empty() && index < 20) {
        Tree* currentNode = stack.top();
        stack.pop();

        // Set the content of the QLabel in the array
        label_array[index].setText(QString::fromStdString(currentNode->getLabel()));
        ++index;

        // Add children to the stack in reverse order so that they are processed in the correct order
        std::vector<Tree>& children = currentNode->children;
        for (auto it = children.rbegin(); it != children.rend(); ++it) {
            stack.push(&(*it));  // Push the address of the Tree pointer
        }
    }

    for (; index < 20; ++index) {
        label_array[index].clear();
     }

}

QtRange::QtRange(){


}

void QtRange::setModel(Range *range){

    std::cout<<"SetModel called for Range"<<std::endl;

}

QtNumber::QtNumber(){

}

void QtNumber::setModel(Attribute *attribute){

//    std::cout<<"Setmodel for number called"<<std::endl;

    tagLabel->setText(QString::fromStdString(attribute->get_description()));

    NumberEntry.setText(QString::fromStdString(attribute->get_content()));

//    R_TextEdit.setText(QString::fromStdString(attribute->get_content()));

}



