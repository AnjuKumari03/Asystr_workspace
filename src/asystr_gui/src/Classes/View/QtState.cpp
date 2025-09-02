#include "asystr_gui/View/QtState.hpp"
#include <iostream>
#include <QTabBar>
#include <QTimer>
#include <yaml-cpp/yaml.h>
#include <QFile>
#include <QDebug>
#include <fstream>

const std::string COMMON_PATH = ":/file/src/Test.yaml";

QtState::QtState() {

}

QtState::QtState(QtAttribute *Qtattribute_array[]){

    for(int i =0 ; i <8 ; i++){
        QtAttribute_array[i] = Qtattribute_array[i];
    }

//    std::cout << "IN state constructor" << std::endl;

//    StateLayout = new QVBoxLayout();

    StateFont.setFamily("Ubuntu");
    StateFont.setBold(true);
    StateFont.setPointSize(19);

    SubStateFont.setFamily("Ubuntu");
    SubStateFont.setBold(true);
    SubStateFont.setPointSize(16);

    StateFont_current.setPointSize(22);
    StateFont_current.setBold(1);
    StateFont_current.setFamily("Ubuntu");


    QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
    QtAttribute_array[0]->label_array[1].setFont(StateFont);

    QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
    QtAttribute_array[0]->label_array[2].setFont(StateFont);

    QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
    QtAttribute_array[0]->label_array[3].setFont(StateFont);

    QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");
    QtAttribute_array[0]->label_array[6].setFont(StateFont);

    QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");
    QtAttribute_array[0]->label_array[7].setFont(StateFont);

    QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
    QtAttribute_array[0]->label_array[4].setFont(SubStateFont);

    QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
    QtAttribute_array[0]->label_array[5].setFont(SubStateFont);

    subLayout.addSpacing(40);

    QtAttribute_array[0]->label_array[5].setFixedHeight(30);

    subLayout.addWidget(&QtAttribute_array[0]->label_array[4]);
//    subLayout->addSpacing(10);
    subLayout.addWidget(&QtAttribute_array[0]->label_array[5]);

    StateLayout.addWidget(&QtAttribute_array[0]->label_array[1]);
    StateLayout.addSpacing(10);
    StateLayout.addWidget(&QtAttribute_array[0]->label_array[2]);
    StateLayout.addSpacing(10);
    StateLayout.addWidget(&QtAttribute_array[0]->label_array[3]);
    StateLayout.addSpacing(10);
    StateLayout.addLayout(&subLayout);
    StateLayout.addSpacing(10);
    StateLayout.addWidget(&QtAttribute_array[0]->label_array[6]);
    StateLayout.addSpacing(10);
    StateLayout.addWidget(&QtAttribute_array[0]->label_array[7]);

    ArmStatecontainer.setLayout(&StateLayout);

//    ArmStatecontainer.setEnabled(false);

    ArmStatecontainer.setFrameStyle(1);

    StatusTabWidget.insertTab(0,&Joint1Statecontainer,"Joint1");
    StatusTabWidget.insertTab(1,&Joint2Statecontainer,"Joint2");
    StatusTabWidget.insertTab(2,&Joint3Statecontainer,"Joint3");
    StatusTabWidget.insertTab(3,&Joint4Statecontainer,"Joint4");
    StatusTabWidget.insertTab(4,&Joint5Statecontainer,"Joint5");
    StatusTabWidget.insertTab(5,&Joint6Statecontainer,"Joint6");

    StatusTabWidget.setStyleSheet("background-color: rgb(200, 200, 200);");
    StatusTabWidget.setFixedSize(500,250);

//    QHBoxLayout* Joint1subLayout1 = new QHBoxLayout();

    Joint1subLayout1.addSpacing(40);
    Joint1subLayout1.addWidget(&QtAttribute_array[1]->label_array[2]);
    QtAttribute_array[1]->label_array[2].setFont(SubStateFont);
//    Joint1subLayout1->addSpacing(10);
    Joint1subLayout1.addWidget(&QtAttribute_array[1]->label_array[3]);
    QtAttribute_array[1]->label_array[3].setFont(SubStateFont);

    label1.setFixedHeight(80);
    label2.setFixedHeight(80);
    label3.setFixedHeight(80);
    label4.setFixedHeight(80);
    label5.setFixedHeight(80);
    label6.setFixedHeight(80);

//    label1.setText("Hi");

//    label1.setStyleSheet("color: black;");


//    QHBoxLayout* Joint1subLayout2 = new QHBoxLayout();

    Joint1subLayout2.addSpacing(40);
    Joint1subLayout2.addWidget(&QtAttribute_array[1]->label_array[5]);
    QtAttribute_array[1]->label_array[5].setFont(SubStateFont);

    Joint1Layout.addWidget(&QtAttribute_array[1]->label_array[1]);
    QtAttribute_array[1]->label_array[1].setFont(StateFont);
    Joint1Layout.addLayout(&Joint1subLayout1);
    Joint1Layout.addWidget(&QtAttribute_array[1]->label_array[4]);
    QtAttribute_array[1]->label_array[4].setFont(StateFont);
    Joint1Layout.addLayout(&Joint1subLayout2);
//    Joint1Layout.addWidget(&label1);
    Joint1Statecontainer.setLayout(&Joint1Layout);

    ///

//    QHBoxLayout* Joint2subLayout1 = new QHBoxLayout();

    Joint2subLayout1.addSpacing(40);
    Joint2subLayout1.addWidget(&QtAttribute_array[2]->label_array[2]);
    QtAttribute_array[2]->label_array[2].setFont(SubStateFont);
//    Joint2subLayout1->addSpacing(10);
    Joint2subLayout1.addWidget(&QtAttribute_array[2]->label_array[3]);
    QtAttribute_array[2]->label_array[3].setFont(SubStateFont);

//    QHBoxLayout* Joint2subLayout2 = new QHBoxLayout();

    Joint2subLayout2.addSpacing(40);
    Joint2subLayout2.addWidget(&QtAttribute_array[2]->label_array[5]);
    QtAttribute_array[2]->label_array[5].setFont(SubStateFont);

    Joint2Layout.addWidget(&QtAttribute_array[2]->label_array[1]);
    QtAttribute_array[2]->label_array[1].setFont(StateFont);
//    Joint2Layout.setSpacing(10);
    Joint2Layout.addLayout(&Joint2subLayout1);
    Joint2Layout.addWidget(&QtAttribute_array[2]->label_array[4]);
    QtAttribute_array[2]->label_array[4].setFont(StateFont);
    Joint2Layout.addLayout(&Joint2subLayout2);
//    Joint2Layout.addWidget(&label2);
    Joint2Statecontainer.setLayout(&Joint2Layout);

    ///

//    QHBoxLayout* Joint3subLayout1 = new QHBoxLayout();

    Joint3subLayout1.addSpacing(40);
    Joint3subLayout1.addWidget(&QtAttribute_array[3]->label_array[2]);
    QtAttribute_array[3]->label_array[2].setFont(SubStateFont);
//    Joint3subLayout1->addSpacing(10);
    Joint3subLayout1.addWidget(&QtAttribute_array[3]->label_array[3]);
    QtAttribute_array[3]->label_array[3].setFont(SubStateFont);

//    QHBoxLayout* Joint3subLayout2 = new QHBoxLayout();

    Joint3subLayout2.addSpacing(40);
    Joint3subLayout2.addWidget(&QtAttribute_array[3]->label_array[5]);
    QtAttribute_array[3]->label_array[5].setFont(SubStateFont);

    Joint3Layout.addWidget(&QtAttribute_array[3]->label_array[1]);
    QtAttribute_array[3]->label_array[1].setFont(StateFont);
//    Joint3Layout.setSpacing(10);
    Joint3Layout.addLayout(&Joint3subLayout1);
    Joint3Layout.addWidget(&QtAttribute_array[3]->label_array[4]);
    QtAttribute_array[3]->label_array[4].setFont(StateFont);
    Joint3Layout.addLayout(&Joint3subLayout2);
//    Joint3Layout.addWidget(&label3);
    Joint3Statecontainer.setLayout(&Joint3Layout);

//    QHBoxLayout* Joint4subLayout1 = new QHBoxLayout();

    Joint4subLayout1.addSpacing(40);
    Joint4subLayout1.addWidget(&QtAttribute_array[4]->label_array[2]);
    QtAttribute_array[4]->label_array[2].setFont(SubStateFont);
//    Joint4subLayout1->addSpacing(10);
    Joint4subLayout1.addWidget(&QtAttribute_array[4]->label_array[3]);
    QtAttribute_array[4]->label_array[3].setFont(SubStateFont);

//    QHBoxLayout* Joint4subLayout2 = new QHBoxLayout();

    Joint4subLayout2.addSpacing(40);
    Joint4subLayout2.addWidget(&QtAttribute_array[4]->label_array[5]);
    QtAttribute_array[4]->label_array[5].setFont(SubStateFont);

    Joint4Layout.addWidget(&QtAttribute_array[4]->label_array[1]);
    QtAttribute_array[4]->label_array[1].setFont(StateFont);
//    Joint4Layout.setSpacing(10);
    Joint4Layout.addLayout(&Joint4subLayout1);
    Joint4Layout.addWidget(&QtAttribute_array[4]->label_array[4]);
    QtAttribute_array[4]->label_array[4].setFont(StateFont);
    Joint4Layout.addLayout(&Joint4subLayout2);
//    Joint4Layout.addWidget(&label4);
    Joint4Statecontainer.setLayout(&Joint4Layout);


//    QHBoxLayout* Joint5subLayout1 = new QHBoxLayout();

    Joint5subLayout1.addSpacing(40);
    Joint5subLayout1.addWidget(&QtAttribute_array[5]->label_array[2]);
    QtAttribute_array[5]->label_array[2].setFont(SubStateFont);
//    Joint5subLayout1->addSpacing(10);
    Joint5subLayout1.addWidget(&QtAttribute_array[5]->label_array[3]);
    QtAttribute_array[5]->label_array[3].setFont(SubStateFont);

//    QHBoxLayout* Joint5subLayout2 = new QHBoxLayout();

    Joint5subLayout2.addSpacing(40);
    Joint5subLayout2.addWidget(&QtAttribute_array[5]->label_array[5]);
    QtAttribute_array[5]->label_array[5].setFont(SubStateFont);

    Joint5Layout.addWidget(&QtAttribute_array[5]->label_array[1]);
    QtAttribute_array[5]->label_array[1].setFont(StateFont);
//    Joint6Layout.setSpacing(10);
    Joint5Layout.addLayout(&Joint5subLayout1);
    Joint5Layout.addWidget(&QtAttribute_array[5]->label_array[4]);
    QtAttribute_array[5]->label_array[4].setFont(StateFont);
    Joint5Layout.addLayout(&Joint5subLayout2);
//    Joint5Layout.addWidget(&label5);
    Joint5Statecontainer.setLayout(&Joint5Layout);

//    QHBoxLayout* Joint6subLayout1 = new QHBoxLayout();

    Joint6subLayout1.addSpacing(40);
    Joint6subLayout1.addWidget(&QtAttribute_array[6]->label_array[2]);
    QtAttribute_array[6]->label_array[2].setFont(SubStateFont);
//    Joint6subLayout1->addSpacing(10);
    Joint6subLayout1.addWidget(&QtAttribute_array[6]->label_array[3]);
    QtAttribute_array[6]->label_array[3].setFont(SubStateFont);

//    QHBoxLayout* Joint6subLayout2 = new QHBoxLayout();

    Joint6subLayout2.addSpacing(40);
    Joint6subLayout2.addWidget(&QtAttribute_array[6]->label_array[5]);
    QtAttribute_array[6]->label_array[5].setFont(SubStateFont);

    Joint6Layout.addWidget(&QtAttribute_array[6]->label_array[1]);
    QtAttribute_array[6]->label_array[1].setFont(StateFont);
//    Joint6Layout.setSpacing(10);
    Joint6Layout.addLayout(&Joint6subLayout1);
    Joint6Layout.addWidget(&QtAttribute_array[6]->label_array[4]);
    QtAttribute_array[6]->label_array[4].setFont(StateFont);
    Joint6Layout.addLayout(&Joint6subLayout2);
//    Joint6Layout.addWidget(&label6);
    Joint6Statecontainer.setLayout(&Joint6Layout);

    for (int i =1 ; i < 7 ; i++){

        for(int j=1;j < 7 ; j++){
            QtAttribute_array[i]->label_array[j].setStyleSheet("color: rgb(0, 150, 0);");
        }
    }

    connect(&joint_status_update, &QTimer::timeout, this, &QtState::display_joint_status);
    display_joint_status();
    joint_status_update.start(1000);

    StatusTabWidget.setFixedWidth(450);

}

void QtState::display_joint_status() {

    std::string yamlFilePath = COMMON_PATH;

    try {
        YAML::Node yamlData = YAML::LoadFile(":/file/Resources/Trial.yaml");

        std::string tooltipText_j1;
        std::string tooltipText_j2;
        std::string tooltipText_j3;
        std::string tooltipText_j4;
        std::string tooltipText_j5;
        std::string tooltipText_j6;

        if (yamlData["J1"]) {
           const YAML::Node& j1Node = yamlData["J1"];
           for (const auto& element : j1Node) {
               tooltipText_j1 += "- " + element.as<std::string>() + "\n";
           }
        } else {
           tooltipText_j1 = "No information available for J1";
        }

        QtAttribute_array[1]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j1));

        if (yamlData["J2"]) {
            const YAML::Node& j2Node = yamlData["J2"];
            for (const auto& element : j2Node) {
                tooltipText_j2 += "- " + element.as<std::string>() + "\n";
            }
        } else {
            tooltipText_j2 = "No information available for J2";
        }
        QtAttribute_array[2]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j2));

        if (yamlData["J3"]) {
            const YAML::Node& j3Node = yamlData["J3"];
            for (const auto& element : j3Node) {
                tooltipText_j3 += "- " + element.as<std::string>() + "\n";
            }
        } else {
            tooltipText_j3 = "No information available for J3";
        }
        QtAttribute_array[3]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j3));

        if (yamlData["J4"]) {
            const YAML::Node& j4Node = yamlData["J4"];
            for (const auto& element : j4Node) {
                tooltipText_j4 += "- " + element.as<std::string>() + "\n";
            }
        } else {
            tooltipText_j4 = "No information available for J4";
        }
        QtAttribute_array[4]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j4));

        if (yamlData["J5"]) {
            const YAML::Node& j5Node = yamlData["J5"];
            for (const auto& element : j5Node) {
                tooltipText_j5 += "- " + element.as<std::string>() + "\n";
            }
        } else {
            tooltipText_j5 = "No information available for J5";
        }
        QtAttribute_array[5]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j5));

        if (yamlData["J6"]) {
            const YAML::Node& j6Node = yamlData["J6"];
            for (const auto& element : j6Node) {
                tooltipText_j6 += "- " + element.as<std::string>() + "\n";
            }
        } else {
            tooltipText_j6 = "No information available for J6";
        }
        QtAttribute_array[6]->label_array[2].setToolTip(QString::fromStdString(tooltipText_j6));

    } catch (const YAML::BadFile& e) {
//        std::cerr << "Error: Failed to open YAML file (QtState.cpp): " << e.what() << std::endl;
    }
}


void QtState::paintEvent(QPaintEvent *event) {

    QWidget::paintEvent(event);
    QPainter painter(this);
    painter.setPen(QPen(QColor(0, 0, 0), 2));
    painter.drawRect(rect().adjusted(0, 0, 0, 0));
}

void QtState::setModel(State *state){

//    std::cout<<"Calling state setmodel"<<std::endl;

    Attribute* attribute0 = state->attribute_array[0];

    if(Tree* treeAttribute_arm = dynamic_cast<Tree*>(attribute0)){
//        std::cout<<"Attribute type tree"<<std::endl;

        Tree *treeAttribute_joint1 = dynamic_cast<Tree*>(state->attribute_array[1]);
        Tree *treeAttribute_joint2 = dynamic_cast<Tree*>(state->attribute_array[2]);
        Tree *treeAttribute_joint3 = dynamic_cast<Tree*>(state->attribute_array[3]);
        Tree *treeAttribute_joint4 = dynamic_cast<Tree*>(state->attribute_array[4]);
        Tree *treeAttribute_joint5 = dynamic_cast<Tree*>(state->attribute_array[5]);
        Tree *treeAttribute_joint6 = dynamic_cast<Tree*>(state->attribute_array[6]);

        QtAttribute_array[0]->setModel(treeAttribute_arm);
        QtAttribute_array[1]->setModel(treeAttribute_joint1);
        QtAttribute_array[2]->setModel(treeAttribute_joint2);
        QtAttribute_array[3]->setModel(treeAttribute_joint3);
        QtAttribute_array[4]->setModel(treeAttribute_joint4);
        QtAttribute_array[5]->setModel(treeAttribute_joint5);
        QtAttribute_array[6]->setModel(treeAttribute_joint6);

//        timer = new QTimer(this);

        connect(&timer, &QTimer::timeout, [treeAttribute_arm,treeAttribute_joint1, treeAttribute_joint2,
                treeAttribute_joint3, treeAttribute_joint4,treeAttribute_joint5,treeAttribute_joint6, this]() {
            setarmDisplay(treeAttribute_arm->getCurrentNode());

            ///
            if(treeAttribute_joint1->flag[0]==true){
                setjointDisplay("J1");
                j1_state[0]="Motion_fault";
            }

            if(treeAttribute_joint1->flag[0]==false){

                setjointDisplay("J1");
                j1_state[0]="Motion_ok";

            }

            if(treeAttribute_joint1->flag[1]==true) {

                setjointDisplay("J1");
                j1_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint1->flag[1]==false){

                setjointDisplay("J1");
                j1_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint1->flag[2]==true){

                setjointDisplay("J1");
                j1_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint1->flag[2]==false){

                setjointDisplay("J1");
                j1_state[2]="Temperature_ok";
            }

            ///

            if(treeAttribute_joint2->flag[0]==true){

                setjointDisplay("J2");
                j2_state[0]="Motion_fault";
            }

            if(treeAttribute_joint2->flag[0]==false){

                setjointDisplay("J2");
                j2_state[0]="Motion_ok";

            }

            if(treeAttribute_joint2->flag[1]==true) {

                setjointDisplay("J2");
                j2_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint2->flag[1]==false){

                setjointDisplay("J2");
                j2_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint2->flag[2]==true){

                setjointDisplay("J2");
                j2_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint2->flag[2]==false){

                setjointDisplay("J2");
                j2_state[2]="Temperature_ok";
            }

            ///j3

            if(treeAttribute_joint3->flag[0]==true){

                setjointDisplay("J3");
                j3_state[0]="Motion_fault";
            }

            if(treeAttribute_joint3->flag[0]==false){

                setjointDisplay("J3");
                j3_state[0]="Motion_ok";

            }

            if(treeAttribute_joint3->flag[1]==true) {

                setjointDisplay("J3");
                j3_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint3->flag[1]==false){

                setjointDisplay("J3");
                j3_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint3->flag[2]==true){

                setjointDisplay("J3");
                j3_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint3->flag[2]==false){

                setjointDisplay("J3");
                j3_state[2]="Temperature_ok";
            }
            ///

            if(treeAttribute_joint4->flag[0]==true){

                setjointDisplay("J4");
                j4_state[0]="Motion_fault";
            }

            if(treeAttribute_joint4->flag[0]==false){

                setjointDisplay("J4");
                j4_state[0]="Motion_ok";

            }

            if(treeAttribute_joint4->flag[1]==true) {

                setjointDisplay("J4");
                j4_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint4->flag[1]==false){

                setjointDisplay("J4");
                j4_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint4->flag[2]==true){

                setjointDisplay("J4");
                j4_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint4->flag[2]==false){

                setjointDisplay("J4");
                j4_state[2]="Temperature_ok";
            }


            ///J5
            if(treeAttribute_joint5->flag[0]==true){

                setjointDisplay("J5");
                j5_state[0]="Motion_fault";
            }

            if(treeAttribute_joint5->flag[0]==false){

                setjointDisplay("J5");
                j5_state[0]="Motion_ok";

            }

            if(treeAttribute_joint5->flag[1]==true) {

                setjointDisplay("J5");
                j5_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint5->flag[1]==false){

                setjointDisplay("J5");
                j5_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint5->flag[2]==true){

                setjointDisplay("J5");
                j5_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint4->flag[2]==false){

                setjointDisplay("J5");
                j5_state[2]="Temperature_ok";
            }

            if(treeAttribute_joint6->flag[0]==true){

                setjointDisplay("J6");
                j6_state[0]="Motion_fault";
            }

            if(treeAttribute_joint6->flag[0]==false){

                setjointDisplay("J6");
                j6_state[0]="Motion_ok";

            }

            if(treeAttribute_joint6->flag[1]==true) {

                setjointDisplay("J6");
                j6_state[1]="Bounds_fault";
            }
            if(treeAttribute_joint6->flag[1]==false){

                setjointDisplay("J6");
                j6_state[1]="Bounds_ok";
            }

            if(treeAttribute_joint6->flag[2]==true){

                setjointDisplay("J6");
                j6_state[2]="Temperature_fault";
            }

            if(treeAttribute_joint6->flag[2]==false){

                setjointDisplay("J6");
                j6_state[2]="Temperature_ok";
            }

        });

       timer.start(1000);

    }
    else{
        std::cout<<"Other attribute type"<<std::endl;
    }


}

void QtState::setarmDisplay(std::string arm_state){

//    std::cout<<"Current state:"<<arm_state<<std::endl;


    if(arm_state == "Initializing"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));

//        std::cout<<"Setting font"<<std::endl;

        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0); text-decoration: underline;");
        QtAttribute_array[0]->label_array[1].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[2].setFont(StateFont);
        QtAttribute_array[0]->label_array[3].setFont(StateFont);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont);
        QtAttribute_array[0]->label_array[7].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");
        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");
    }

    else if(arm_state == "Ready"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));

        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160,0); text-decoration: underline;");
        QtAttribute_array[0]->label_array[1].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[3].setFont(StateFont);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont);
        QtAttribute_array[0]->label_array[7].setFont(StateFont);
        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");
        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");

    }

    else if(arm_state == "Running"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));

        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255); text-decoration: underline;");

        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0,0,255); text-decoration: underline;");
        QtAttribute_array[0]->label_array[1].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setFont(StateFont);
        QtAttribute_array[0]->label_array[3].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont);
        QtAttribute_array[0]->label_array[7].setFont(StateFont);
        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");
        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");
    }

    else if(arm_state == "Paused"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));

        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255); text-decoration: underline;");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0,0,255); text-decoration: underline;");
        QtAttribute_array[0]->label_array[1].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setFont(StateFont);
        QtAttribute_array[0]->label_array[3].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont);
        QtAttribute_array[0]->label_array[7].setFont(StateFont);
        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");
        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");

    }

    else if(arm_state == "Fault"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(255, 0, 0));
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        QtAttribute_array[0]->label_array[1].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setFont(StateFont);
        QtAttribute_array[0]->label_array[3].setFont(StateFont);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[7].setFont(StateFont);
        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0);");
    }

    else if(arm_state == "Shutdown"){

        StateTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));

        QtAttribute_array[0]->label_array[7].setStyleSheet("color: rgb(0,0,0); text-decoration: underline;");
        QtAttribute_array[0]->label_array[1].setFont(StateFont);
        QtAttribute_array[0]->label_array[2].setFont(StateFont);
        QtAttribute_array[0]->label_array[3].setFont(StateFont);
        QtAttribute_array[0]->label_array[4].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[5].setFont(SubStateFont);
        QtAttribute_array[0]->label_array[6].setFont(StateFont);
        QtAttribute_array[0]->label_array[7].setFont(StateFont_current);
        QtAttribute_array[0]->label_array[1].setStyleSheet("color: rgb(0,0,0);");
        QtAttribute_array[0]->label_array[2].setStyleSheet("color: rgb(0,160, 0);");
        QtAttribute_array[0]->label_array[3].setStyleSheet("color: rgb(0, 0, 255); ");
        QtAttribute_array[0]->label_array[4].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[5].setStyleSheet("color: rgb(0,0,255);");
        QtAttribute_array[0]->label_array[6].setStyleSheet("color: rgb(255,0,0);");



    }
}


void QtState::setjointDisplay(std::string joint){

    if(joint == "J1"){

        if(j1_state[0] == "Motion_fault"){

            QtAttribute_array[1]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j1_state[0] == "Motion_ok"){

            QtAttribute_array[1]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[1]->label_array[1].setFont(StateFont);
            QtAttribute_array[1]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j1_state[0] == "Motion_fault" || j1_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(0, QColor(255, 0, 0));

            QtAttribute_array[1]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[1]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j1_state[1] == "Bounds_fault"){

            QtAttribute_array[1]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j1_state[1] == "Bounds_ok"){

            QtAttribute_array[1]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");

        }

        if(j1_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(0, QColor(255, 0, 0));

            QtAttribute_array[1]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[1]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[1]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j1_state[2] == "Temperature_ok"){

            QtAttribute_array[1]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[1]->label_array[4].setFont(StateFont);
            QtAttribute_array[1]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j1_state[0]=="Motion_ok" && j1_state[1]=="Bounds_ok" && j1_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(0, QColor(0, 0, 0));
            QtAttribute_array[1]->label_array[1].setFont(StateFont);
            QtAttribute_array[1]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }

    if(joint == "J2"){

        if(j2_state[0] == "Motion_fault"){

            QtAttribute_array[2]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j2_state[0] == "Motion_ok"){

            QtAttribute_array[2]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[2]->label_array[1].setFont(StateFont);
            QtAttribute_array[2]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j2_state[0] == "Motion_fault" || j2_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(1, QColor(255, 0, 0));

            QtAttribute_array[2]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[2]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j2_state[1] == "Bounds_fault"){

            QtAttribute_array[2]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j2_state[1] == "Bounds_ok"){

            QtAttribute_array[1]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");

        }

        if(j2_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(1, QColor(255, 0, 0));

            QtAttribute_array[2]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[2]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[2]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j2_state[2] == "Temperature_ok"){

            QtAttribute_array[2]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[2]->label_array[4].setFont(StateFont);
            QtAttribute_array[2]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j2_state[0]=="Motion_ok" && j2_state[1]=="Bounds_ok" && j2_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(1, QColor(0, 0, 0));
            QtAttribute_array[2]->label_array[1].setFont(StateFont);
            QtAttribute_array[2]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }

    if(joint == "J3"){

        if(j3_state[0] == "Motion_fault"){

            QtAttribute_array[3]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j3_state[0] == "Motion_ok"){

            QtAttribute_array[3]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[3]->label_array[1].setFont(StateFont);
            QtAttribute_array[3]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j3_state[0] == "Motion_fault" || j3_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(2, QColor(255, 0, 0));

            QtAttribute_array[3]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[3]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j3_state[1] == "Bounds_fault"){

            QtAttribute_array[3]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j3_state[1] == "Bounds_ok"){

            QtAttribute_array[3]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");

        }

        if(j3_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(2, QColor(255, 0, 0));

            QtAttribute_array[3]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[3]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[3]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j3_state[2] == "Temperature_ok"){

            QtAttribute_array[3]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[3]->label_array[4].setFont(StateFont);
            QtAttribute_array[3]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j3_state[0]=="Motion_ok" && j3_state[1]=="Bounds_ok" && j3_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(2, QColor(0, 0, 0));
            QtAttribute_array[3]->label_array[1].setFont(StateFont);
            QtAttribute_array[3]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }

    if(joint == "J4"){

        if(j4_state[0] == "Motion_fault"){

            QtAttribute_array[4]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j4_state[0] == "Motion_ok"){

            QtAttribute_array[4]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[4]->label_array[1].setFont(StateFont);
            QtAttribute_array[4]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j4_state[0] == "Motion_fault" || j4_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(3, QColor(255, 0, 0));

            QtAttribute_array[4]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[4]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j4_state[1] == "Bounds_fault"){

            QtAttribute_array[4]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j4_state[1] == "Bounds_ok"){

            QtAttribute_array[4]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");

        }

        if(j4_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(3, QColor(255, 0, 0));

            QtAttribute_array[4]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[4]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[4]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j4_state[2] == "Temperature_ok"){

            QtAttribute_array[4]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[4]->label_array[4].setFont(StateFont);
            QtAttribute_array[4]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j4_state[0]=="Motion_ok" && j4_state[1]=="Bounds_ok" && j4_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(3, QColor(0, 0, 0));
            QtAttribute_array[4]->label_array[1].setFont(StateFont);
            QtAttribute_array[4]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }

    if(joint == "J5"){

        if(j5_state[0] == "Motion_fault"){

            QtAttribute_array[5]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j5_state[0] == "Motion_ok"){

            QtAttribute_array[5]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[5]->label_array[1].setFont(StateFont);
            QtAttribute_array[5]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j5_state[0] == "Motion_fault" || j5_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(4, QColor(255, 0, 0));

            QtAttribute_array[5]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[5]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j5_state[1] == "Bounds_fault"){

            QtAttribute_array[5]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j5_state[1] == "Bounds_ok"){

            QtAttribute_array[5]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");
        }

        if(j5_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(4, QColor(255, 0, 0));

            QtAttribute_array[5]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[5]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[5]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j5_state[2] == "Temperature_ok"){

            QtAttribute_array[5]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[5]->label_array[4].setFont(StateFont);
            QtAttribute_array[5]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j5_state[0]=="Motion_ok" && j5_state[1]=="Bounds_ok" && j5_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(4, QColor(0, 0, 0));
            QtAttribute_array[5]->label_array[1].setFont(StateFont);
            QtAttribute_array[5]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }
    if(joint == "J6"){

        if(j6_state[0] == "Motion_fault"){

            QtAttribute_array[6]->label_array[2].setStyleSheet("color: rgb(255,0,0);");

        }
        if(j6_state[0] == "Motion_ok"){

            QtAttribute_array[6]->label_array[2].setStyleSheet("color: rgb(0,150,0); ");
            QtAttribute_array[6]->label_array[1].setFont(StateFont);
            QtAttribute_array[6]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

        if (j6_state[0] == "Motion_fault" || j6_state[1]=="Bounds_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(5, QColor(255, 0, 0));

            QtAttribute_array[6]->label_array[1].setFont(StateFont_current);
            QtAttribute_array[6]->label_array[1].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");
        }

        if(j6_state[1] == "Bounds_fault"){

            QtAttribute_array[6]->label_array[3].setStyleSheet("color: rgb(255,0,0); ");
        }

        if(j6_state[1] == "Bounds_ok"){

            QtAttribute_array[6]->label_array[3].setStyleSheet("color: rgb(0,150,0); ");

        }

        if(j6_state[2] == "Temperature_fault"){

            StatusTabWidget.tabBar()->setTabTextColor(5, QColor(255, 0, 0));

            QtAttribute_array[6]->label_array[5].setStyleSheet("color: rgb(255,0,0);");
            QtAttribute_array[6]->label_array[4].setFont(StateFont_current);
            QtAttribute_array[6]->label_array[4].setStyleSheet("color: rgb(255,0,0); text-decoration: underline;");

        }
        if(j6_state[2] == "Temperature_ok"){

            QtAttribute_array[6]->label_array[5].setStyleSheet("color: rgb(0,150,0);");
            QtAttribute_array[6]->label_array[4].setFont(StateFont);
            QtAttribute_array[6]->label_array[4].setStyleSheet("color: rgb(0,150,0);");
        }

        if (j6_state[0]=="Motion_ok" && j6_state[1]=="Bounds_ok" && j6_state[2]=="Temperature_ok"){

            StatusTabWidget.tabBar()->setTabTextColor(5, QColor(0, 0, 0));
            QtAttribute_array[6]->label_array[1].setFont(StateFont);
            QtAttribute_array[6]->label_array[1].setStyleSheet("color: rgb(0,150,0);");

        }

    }

}
