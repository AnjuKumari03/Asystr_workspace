#ifndef QTSTATE_H
#define QTSTATE_H
#include<QWidget>
#include <QFrame>
#include <QLabel>
#include <QVBoxLayout>
#include <asystr_gui/View/QtFeature.hpp>
#include <asystr_gui/DNA/State.hpp>
#include <QTimer>

class QtState : public QtFeature {

//    Q_OBJECT

    QFrame *ContainerFrame;

    QLabel Statelabel[6];

    QLabel SubStatelabel[3];

    QVBoxLayout StateLayout;

    QLabel Joint1State[2];
    QLabel Joint2State[2];
    QLabel Joint3State[2];
    QLabel Joint4State[2];
    QLabel Joint5State[2];
    QLabel Joint6State[2];

    QLabel Joint1SubState[2];
    QLabel Joint2SubState[2];
    QLabel Joint3SubState[2];
    QLabel Joint4SubState[2];
    QLabel Joint5SubState[2];
    QLabel Joint6SubState[2];


    QFrame Joint1Statecontainer;
    QFrame Joint2Statecontainer;
    QFrame Joint3Statecontainer;
    QFrame Joint4Statecontainer;
    QFrame Joint5Statecontainer;
    QFrame Joint6Statecontainer;

    QVBoxLayout Joint1Layout;
    QVBoxLayout Joint2Layout;
    QVBoxLayout Joint3Layout;
    QVBoxLayout Joint4Layout;
    QVBoxLayout Joint5Layout;
    QVBoxLayout Joint6Layout;

    std::string j1_state[3];
    std::string j2_state[3];
    std::string j3_state[3];
    std::string j4_state[3];
    std::string j5_state[3];
    std::string j6_state[3];

    QHBoxLayout subLayout;
    QHBoxLayout Joint1subLayout1;
    QHBoxLayout Joint1subLayout2;
    QHBoxLayout Joint2subLayout1;
    QHBoxLayout Joint2subLayout2;
    QHBoxLayout Joint3subLayout1;
    QHBoxLayout Joint3subLayout2;
    QHBoxLayout Joint4subLayout1;
    QHBoxLayout Joint4subLayout2;
    QHBoxLayout Joint5subLayout1;
    QHBoxLayout Joint5subLayout2;
    QHBoxLayout Joint6subLayout1;
    QHBoxLayout Joint6subLayout2;

    void setarmDisplay(std::string arm_state);
    void setjointDisplay(std::string joint);

    QLabel label1,label2,label3,label4,label5,label6;

    QTimer timer;

    QFont StateFont;

    QFont SubStateFont;

    QFont StateFont_current;

    QTimer joint_status_update;

public:

    QFrame PINFStatus;

    QFrame ArmStatecontainer;

    QTabWidget StatusTabWidget;

    QtState(QtAttribute *Qtattribute_array[]);

    QtState();

    void setModel(State *state);

    QTabWidget StateTabWidget;

    int getCurrentIndex(const std::string& arm_state) const;

    void display_joint_status();

protected:

    void paintEvent(QPaintEvent *event) override;

};



#endif
