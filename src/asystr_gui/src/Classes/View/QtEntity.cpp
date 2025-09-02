#include "asystr_gui/View/QtEntity.hpp"
#include "asystr_gui/View/QtIdentity.hpp"
#include "asystr_gui/View/QtState.hpp"
#include "asystr_gui/View/QtActivity.hpp"
#include <iostream>
#include <QMessageBox>


QtEntity::QtEntity(QtIdentity *ID, QtState *state , QtPose *Pose){

    Qt_state = state;
    Qt_id = ID;
    Qt_pose = Pose;

    ContainerFrame.setStyleSheet("background-color: rgb(200, 200, 200);");

    frameLayout.addWidget(Qt_id);
    frameLayout.addWidget(&Qt_state->ArmStatecontainer);
    frameLayout.addWidget(Qt_pose->PoseTabWidget);

    ContainerFrame.setFrameStyle(1);
    ContainerFrame.setLayout(&frameLayout);

    ContainerFrame.setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
}

QtEntity::QtEntity() {

}

void QtEntity::setModel(Entity *entity){

    //Setting the model for an entity will set the model for its associated features

    Qt_pose->setModel(entity->pose);
    Qt_state->setModel(&entity->state);
//    Qt_id->setModel(&entity->ID);

    std::cout<<"Set model for entity called"<<std::endl;


}
