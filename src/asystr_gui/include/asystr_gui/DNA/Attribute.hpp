#ifndef ATTRIBUTE_HPP
#define ATTRIBUTE_HPP

#include<string>
#include <iostream>
#include <algorithm>

class Attribute {

public:

    std::string get_description();

    virtual std::string get_content() ;

    virtual const char** get_list();

    Attribute(std::string input_tag);

    Attribute();

    std::string Tag;

private:

};

class Linear : public Attribute {

public:

    Linear(std::string  tag, float input_linear);

    Linear(std::string tag);

    Linear(float input_linear);

    std::string get_content() override;

    Linear();

    void set_content(float data);

private :
    float linear;

};

class Angle : public Attribute {
public:


    Angle(std::string input_tag, float input_angle);

    Angle();

    std::string get_content() override;

//    std::string get_description() override;

    void set_content(float data);

    void set_description(std::string data_Tag);

private :
    float angle;

};

class Tree : public Attribute {
public:
    std::string label;
    std::vector<Tree> children;
    std::string tag;

    Tree(const std::string& _label);

    void addChild(const Tree& child);

    void removeChild(const std::string& childLabel);

    void setCurrentNode(const std::string& currentLabel);

    std::string getCurrentNode() ;

    std::vector<std::string> currentLabelArray;

    std::string getLabel() const;

    std::string get_description();

    bool flag[3];

    void printTree(Tree &root);

    std::string current_node;

private:

};


class UID : public Attribute{

    int SerialNum;

public:

    UID(std::string tag , int serial_num);

    std::string get_content() override;

//    std::string get_description() override ;

};

class Flag : public Attribute{

private:

    bool flag;

public:
    Flag(bool flag_value);
};


class Selector : public Attribute{

    const char **options;

public:

    int index;

    Selector(std::string list_tag , const char **Options);

    const char** get_list() override;

    int getIndex();
};

class Range : public Attribute{

    std::string Min;
    std::string Max;

public:

    Range(std::string min, std::string max, std::string tag);

    std::string getMin();
    std::string getMax();

    void setMin(std::string input_min);
    void setMax(std::string input_max);

};

class Number : public Attribute{

private:

    float number;

public:

    Number(std::string tag, float num);

    std::string get_content() override;
};

#endif // ATTRIBUTE_HPP
