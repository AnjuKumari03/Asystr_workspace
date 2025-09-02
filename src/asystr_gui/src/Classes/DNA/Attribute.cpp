#include "asystr_gui/DNA/Attribute.hpp"
#include <iomanip>
#include <sstream>
#include <stack>


Attribute::Attribute(std::string input_tag) {
    Tag = input_tag;
}

Attribute::Attribute() {}

std::string Attribute::get_description() {
    return Tag;
}

std::string Attribute::get_content() {

    return "0.00";
}

const char** Attribute::get_list(){

    return 0;
}

void::Linear::set_content(float data){

    linear = data;
}

Linear::Linear(std::string input_tag, float input_linear)
    : Attribute(input_tag) {
    linear = input_linear;

//    linear = 0.0;
}

Linear::Linear(){


}

Linear::Linear(std::string input_tag) : Attribute(input_tag){


}

Linear::Linear(float input_linear){

    linear = input_linear;
}

std::string Linear::get_content() {

    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << linear;
    return stream.str();
}


Angle::Angle(std::string input_tag, float input_angle):Attribute(input_tag) {
    angle = input_angle;
}


Angle::Angle(){

}

std::string Angle::get_content() {

    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << angle;
    return stream.str();
}


void Angle::set_content(float data){

    angle = data;

//    std::cout<<"Data set: "<<angle<<std::endl;
//    Tag = inputtag;

}

void Angle::set_description(std::string data_Tag) {

    Tag  = data_Tag;

//    std::cout<<Tag;
}

Tree::Tree(const std::string& _label) : label(_label) {}

void Tree::addChild(const Tree& child) {
    children.push_back(child);
}

void Tree::removeChild(const std::string& childLabel) {
    auto it = std::remove_if(children.begin(), children.end(),
                             [&childLabel](const Tree& child) {
                                 return child.label == childLabel;
                             });
    children.erase(it, children.end());
}

void Tree::setCurrentNode(const std::string& currentLabel) {

    current_node = currentLabel;
}

std::string Tree::getLabel() const {
    return label;
}

std::string Tree::getCurrentNode()  {
    return current_node;
}

std::string Tree::get_description(){

    return Tag;
}

void Tree::printTree(Tree& root) {
    if (!root.label.empty()) {
        std::stack<Tree*> nodes;
        nodes.push(&root);

        while (!nodes.empty()) {
            Tree* current = nodes.top();
            nodes.pop();

            // Print the current node
            std::cout << current->label;

            // Print any additional information (e.g., flags, tag, etc.)
            std::cout << " (Flags: ";
            for (int i = 0; i < 3; ++i) {
                std::cout << current->flag[i] << " ";
            }
            std::cout << ", Tag: " << current->tag << ")" << std::endl;

            // Add children to the stack
            for (auto it = current->children.rbegin(); it != current->children.rend(); ++it) {
                nodes.push(&(*it));
            }
        }
    }
}

UID::UID(std::string tag, int serial_num) : Attribute(tag){

//    std::cout<<"In UID constructor"<<std::endl;

}

std::string UID::get_content(){
    return Tag;
}

Selector::Selector(std::string list_tag, const char **Options): Attribute(list_tag){

    options = Options;
}

const char **Selector::get_list(){
    return options;
}

Range::Range(std::string min, std::string max, std::string tag) : Attribute(tag){

    Min = min;
    Max = max;

}

std::string Range::getMin(){
    return Min;
}
std::string Range::getMax(){
    return Max;
}

void Range::setMin(std::string input_min){
    Min = input_min;
}

void Range::setMax(std::string input_max){
    Max = input_max;
}

Number::Number(std::string tag, float num) : Attribute(tag){

    number = num;

//    std::cout<<"Number constructor called"<<std::endl;
}

std::string Number::get_content(){

    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << number;
    return stream.str();

}

int Selector::getIndex(){
    return index;
}
