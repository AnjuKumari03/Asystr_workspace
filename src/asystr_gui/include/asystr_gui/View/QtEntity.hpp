#include<QWidget>
#include <QFrame>
#include <QLabel>
#include "asystr_gui/View/QtIdentity.hpp"
#include "asystr_gui/View/QtState.hpp"
#include "asystr_gui/View/QtFeature.hpp"
#include "asystr_gui/View/QtActivity.hpp"
#include <QDialogButtonBox>
#include <asystr_gui/DNA/Entity.hpp>

class QtEntity : public QWidget{

    Q_OBJECT

public:

    QtState *Qt_state;

    QtIdentity *Qt_id;

    QtPose *Qt_pose;

    QFrame ContainerFrame;

    QVBoxLayout frameLayout;

    void setModel(Entity *entity);

    QtEntity(QtIdentity *ID, QtState *state , QtPose *Pose);

    QtEntity();


};


