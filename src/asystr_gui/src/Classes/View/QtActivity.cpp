#ifndef QTACTIVITY_CPP
#define QTACTIVITY_CPP
#include "asystr_gui/View/QtActivity.hpp"
#include <iostream>
#include <QPixmap>
#include <QTransform>
#include <QStackedWidget>
#include <QMessageBox>
#include <QComboBox>
#include <future>
#include <QLoggingCategory>
#include <QGraphicsBlurEffect>
#include "rclcpp_components/register_node_macro.hpp"

Q_LOGGING_CATEGORY(logCategory, "asyster_gui")

//const QString COMMON_PATH = "/home/kaushik/asystr_dashboard/src/dashboard/src/Resources/";

using namespace std::chrono_literals;
namespace QtLogger{ 
void myMessageHandler(QtMsgType type, const QMessageLogContext &context, const QString &msg)
{
qDebug()<<msg;
    QFile file("/log/QtDebug.log");
    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        return;
    }

    QTextStream out(&file);
    QString currentDateTime = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss");

    QString logMessage = QString("[%1] %2: %3").arg(currentDateTime).arg(msg).arg(context.file);
    out << logMessage << "\n";
    file.close();
};
};
//QtActivity::QtActivity(){


//}

QtActivity::QtActivity(QtAttribute *attr_array[], GUISlotsIntermediate::slotsIntermediate* slots_intermediate) {

    for(int attr_index = 0 ; attr_index<4 ; attr_index++){

        QtAttribute_array[attr_index] = attr_array[attr_index];
    }

//    this->client_ptr_ = rclcpp_action::create_client<JogFlange>(this,"jog_flange");

//    this->client_ptr_joint = rclcpp_action::create_client<JogJoint>(this,"jog_joint");


    //Initializing layout for LinearTask Jog and Joint jog widgets

    TaskLinearLayout = new QVBoxLayout(&TaskLinearJog);
    JointJogLayout = new QVBoxLayout(&JointSpaceJog);

    //Setting text and styles for radio buttons for choosing task and joint jog.

    radioTask.setText("Task");
    radioJoint.setText("Joint");

    QFont boldFont = radioTask.font();
    boldFont.setBold(true);
    boldFont.setPointSize(20);
    radioTask.setFont(boldFont);

    boldFont = radioJoint.font();
    boldFont.setBold(true);
    boldFont.setPointSize(20);
    radioJoint.setFont(boldFont);

    frameLayout = new QHBoxLayout(&frame);

    frameLayout->addWidget(&radioTask, 0, Qt::AlignCenter);
    frameLayout->addWidget(&radioJoint, 0, Qt::AlignCenter);

    radioTask.setChecked(true);
    mainLayout.addWidget(&frame);

    //Set the current widget based on the clicked radio button.

    QObject::connect(&radioTask, &QRadioButton::clicked, [this]() {
        JogWidget.setCurrentIndex(0);
    });

    QObject::connect(&radioJoint, &QRadioButton::clicked, [this]() {
        JogWidget.setCurrentIndex(1);
    });

    for (int i = 0; i < 3; ++i) {
        QtAttribute_array[0]->radioButton[i].setFont(QFont("Arial", 20, QFont::Bold));
    }

    QHBoxLayout* axis_options_layout = new QHBoxLayout(&axis_options_container);
    QHBoxLayout* jog_options_layout = new QHBoxLayout(&jog_options_container);

    axis_options_container.setFixedSize(220, 61);
    // jog_options_container.setFixedSize(200, 61);
    //Arrange radio buttons for choosing axis for task jog



    axis_options_layout->addWidget(&QtAttribute_array[0]->radioButton[0]);
    axis_options_layout->addWidget(&QtAttribute_array[0]->radioButton[1]);
    axis_options_layout->addWidget(&QtAttribute_array[0]->radioButton[2]);


    QRadioButton* jogType[2];
    jogType[0] = new QRadioButton("Linear");
    jogType[0]->setFont(QFont("Arial", 20, QFont::Bold));
    jogType[1] = new QRadioButton("Orientation");
    jogType[1]->setFont(QFont("Arial", 20, QFont::Bold));
    jog_options_layout->addWidget(jogType[0]);
    jog_options_layout->addWidget(jogType[1]);

    axis_options_container.setFrameStyle(QFrame::Panel | QFrame::Raised);
    TaskLinearLayout->addWidget(&axis_options_container, 0,Qt::AlignCenter | Qt::AlignTop);
    TaskLinearLayout->addWidget(&jog_options_container, 0,Qt::AlignCenter | Qt::AlignTop);

//    container.setFixedHeight(50);
    QHBoxLayout *horizontal_layout = new QHBoxLayout(&container);
    horizontal_layout->addWidget(&QtAttribute_array[1]->radioButton[2], 0, Qt::AlignLeft);
    horizontal_layout->addWidget(&fine_jog_options_task, 1, Qt::AlignLeft);

    container.setFrameStyle(1);

//    speed_options_task[2].setFixedSize(100,40);

    for (int i = 0; i < 3; ++i) {
//        speed_options_task[i].setFixedSize(120,50);
          QtAttribute_array[1]->radioButton[i].setFont(QFont("Arial", 20, QFont::Bold));
//        speed_options_task[i].setStyleSheet("QRadioButton { border: 1px solid black; }");

    }

    QtAttribute_array[1]->radioButton[0].setFixedSize(120,72);
    QtAttribute_array[1]->radioButton[1].setFixedSize(120,72);

    QtAttribute_array[1]->radioButton[0].setStyleSheet("QRadioButton { border: 1px solid black; padding-left: 8px; }");
    QtAttribute_array[1]->radioButton[1].setStyleSheet("QRadioButton { border: 1px solid black;padding-left: 8px; }");

    QHBoxLayout* speed_options_layout_task = new QHBoxLayout(&speed_options_task_container);
    speed_options_task_container.setFrameStyle(QFrame::Panel | QFrame::Raised);
//    speed_options_task_container.setFrameStyle(1);
//    speed_options_task_container.setMinimumSize(speed_options_task_container.sizeHint());

    speed_options_layout_task->addWidget(&QtAttribute_array[1]->radioButton[0]);
    speed_options_layout_task->addWidget(&QtAttribute_array[1]->radioButton[1]);
    speed_options_layout_task->addWidget(&container);

    fine_jog_options_task.addItem("0.1 mm");
    fine_jog_options_task.addItem("0.5 mm");
    fine_jog_options_task.addItem("1 mm");
    fine_jog_options_task.addItem("5 mm");

    TaskLinearLayout->setSpacing(30);
    TaskLinearLayout->addWidget(&speed_options_task_container, 0,Qt::AlignCenter | Qt::AlignTop);

    QHBoxLayout *tasklinear_button_layout = new QHBoxLayout(&tasklinear_button_container);

    QFont buttonFont("Arial", 16, QFont::Bold);

    //Arrows for jog direction

    QIcon up_arrow(":/img/Resources/upward-arrow.png");
    QIcon down_arrow(":/img/Resources/downward_arrow.png");

    tasklinear_button[0].setFont(buttonFont);
    tasklinear_button[0].setFixedSize(120,70);
    tasklinear_button[0].setIcon(up_arrow);
    tasklinear_button[0].setIconSize(QSize(50,50));

    tasklinear_button[1].setFont(buttonFont);
    tasklinear_button[1].setFixedSize(120,70);
    tasklinear_button[1].setIcon(down_arrow);
    tasklinear_button[1].setIconSize(QSize(50,50));

    tasklinear_button_layout->addWidget(&tasklinear_button[0]);
    tasklinear_button_layout->addWidget(&tasklinear_button[1]);

    TaskLinearLayout->setSpacing(30);
    TaskLinearLayout->addWidget(&tasklinear_button_container, 1,Qt::AlignCenter | Qt::AlignTop);

    //JOINTSPACE JOG CODE

    joint_options_layout = new QHBoxLayout(&joint_options_container);

    for (int i = 0; i < 6; ++i) {
        QtAttribute_array[2]->radioButton[i].setFont(QFont("Arial", 20, QFont::Bold));
    }

    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[0]);
    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[1]);
    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[2]);
    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[3]);
    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[4]);
    joint_options_layout->addWidget(&QtAttribute_array[2]->radioButton[5]);

    joint_options_container.setFrameStyle(QFrame::Panel | QFrame::Raised);

    joint_options_container.setFixedHeight(60);

    speed_options_joint[0].setText("Fast");
    speed_options_joint[1].setText("Slow");
    speed_options_joint[2].setText("Fine");

    speed_options_joint[0].setStyleSheet("QRadioButton { border: 1px solid black; padding-left: 8px; }");
    speed_options_joint[1].setStyleSheet("QRadioButton { border: 1px solid black;padding-left: 8px; }");

    speed_options_joint[0].setFixedSize(120,72);
    speed_options_joint[1].setFixedSize(120,72);

    QHBoxLayout *horizontal_layout2 = new QHBoxLayout(&container2);
    horizontal_layout2->addWidget(&speed_options_joint[2], 0, Qt::AlignLeft);
    horizontal_layout2->addWidget(&fine_jog_options_joint, 1, Qt::AlignLeft);

    container2.setFrameStyle(1);

    for (int i = 0; i < 3; ++i) {
        speed_options_joint[i].setFont(QFont("Arial", 20, QFont::Bold));
    }

    QHBoxLayout* speed_options_layout_joint= new QHBoxLayout(&speed_options_joint_container);
    speed_options_joint_container.setFrameStyle(QFrame::Panel | QFrame::Raised);

//    speed_options_task_container.setFixedSize(450,40);

    speed_options_layout_joint->addWidget(&speed_options_joint[0]);
    speed_options_layout_joint->addWidget(&speed_options_joint[1]);
    speed_options_layout_joint->addWidget(&container2);
//    speed_options_layout_joint->addWidget(&fine_jog_options_joint);

    fine_jog_options_joint.addItem("0.1 deg");
    fine_jog_options_joint.addItem("0.5 deg");
    fine_jog_options_joint.addItem("1 deg");
    fine_jog_options_joint.addItem("5 deg");

    QHBoxLayout *joint_jog_button_layout = new QHBoxLayout(&joint_jog_buttons_container);

//    QString CWarrow_path = COMMON_PATH + "rotate-left.png";
//    QString CCWarrow_path = COMMON_PATH + "rotate-right.png";

    QIcon clockwise_arrow(":/img/Resources/rotate-left.png");
    QIcon counterclockwise_arrow(":/img/Resources/rotate-right.png");

    jointjog_button[0].setFont(buttonFont);
    jointjog_button[0].setFixedSize(120,70);
    jointjog_button[0].setIcon(clockwise_arrow);
    jointjog_button[0].setIconSize(QSize(70,70));

    jointjog_button[1].setFont(buttonFont);
    jointjog_button[1].setFixedSize(120,70);
    jointjog_button[1].setIcon(counterclockwise_arrow);
    jointjog_button[1].setIconSize(QSize(70,70));

    joint_jog_button_layout->addWidget(&jointjog_button[0]);
    joint_jog_button_layout->addWidget(&jointjog_button[1]);

    JointJogLayout->addWidget(&joint_options_container , 0, Qt::AlignCenter | Qt::AlignTop);
    JointJogLayout->setSpacing(30);
    JointJogLayout->addWidget(&speed_options_joint_container , 0, Qt::AlignCenter | Qt::AlignTop);
    JointJogLayout->setSpacing(30);
    JointJogLayout->addWidget(&joint_jog_buttons_container , 1, Qt::AlignCenter | Qt::AlignTop);

    TaskSpaceJog.addWidget(&TaskLinearJog);
    TaskSpaceJog.addWidget(&TaskRotaryJog);

    TaskLinearJog.setFrameStyle(1);
    JointSpaceJog.setFrameStyle(1);

    JogWidget.addWidget(&TaskSpaceJog);
    JogWidget.addWidget(&JointSpaceJog);

    mainLayout.addWidget(&JogWidget);
    JogWidgetContainer.setLayout(&mainLayout);

    JogMainWindow.setCentralWidget(&JogWidgetContainer);

    JogMainWindow.setStatusBar(&JogStatus);

    //Jog action client spun in a different thread.

    jog_client = std::make_shared<JogActionClient>();
    std::thread jogThread([this]() {
                jog_client->start_spinning();
            });

    jogThread.detach();



    //Connecting press signal of push button to corresponding slot

    //connect(&tasklinear_button[0], &QPushButton::pressed, this, &QtActivity::task_jog_positive);
    //connect(&tasklinear_button[0], &QPushButton::released, this, &QtActivity::task_jog_button_released);
        connect(&tasklinear_button[0], &QPushButton::pressed, slots_intermediate, [this]() { qDebug(logCategory)<<"TaskButton[0] press signal\n"; });
    connect(&tasklinear_button[0], &QPushButton::pressed, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->task_jog_positive(this,jog_client); });
       connect(&tasklinear_button[0], &QPushButton::released, slots_intermediate, [this]() { qDebug(logCategory)<<"TaskButton[0] release signal\n"; });
    connect(&tasklinear_button[0], &QPushButton::released, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->task_jog_button_released(jog_client); });

   
    //connect(&tasklinear_button[1], &QPushButton::pressed, this, &QtActivity::task_jog_negative);
    //connect(&tasklinear_button[1], &QPushButton::released, this, &QtActivity::task_jog_button_released);
        connect(&tasklinear_button[1], &QPushButton::pressed, slots_intermediate, [this]() { qDebug(logCategory)<<"TaskButton[1] press signal\n"; });
    connect(&tasklinear_button[1], &QPushButton::pressed, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->task_jog_negative(this,jog_client); });
    connect(&tasklinear_button[1], &QPushButton::released, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->task_jog_button_released(jog_client); });
    connect(&tasklinear_button[1], &QPushButton::released, slots_intermediate, [this]() { qDebug(logCategory)<<"TaskButton[1] release signal\n"; });

    //connect(&jointjog_button[0], &QPushButton::pressed, this, &QtActivity::joint_jog_positive);
    //connect(&jointjog_button[0], &QPushButton::released, this, &QtActivity::joint_jog_button_released);
        connect(&jointjog_button[0], &QPushButton::pressed, slots_intermediate, [this]() { qDebug(logCategory)<<"JointButton[0] press signal\n"; });
    connect(&jointjog_button[0], &QPushButton::pressed, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->joint_jog_positive(this,jog_client); });
    connect(&jointjog_button[0], &QPushButton::released, slots_intermediate, [this]() { qDebug(logCategory)<<"JointButton[0] release signal\n"; });
    connect(&jointjog_button[0], &QPushButton::released, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->cancel_jog_goal(jog_client); });

    //connect(&jointjog_button[1], &QPushButton::pressed, this, &QtActivity::joint_jog_negative);
    // connect(&jointjog_button[1], &QPushButton::released, this, &QtActivity::joint_jog_button_released);
    // connect(&jointjog_button[1], &QPushButton::released, &slots_intermediate, [=]() { slots_intermediate.cancel_jog_goal(jog_client); })
        connect(&jointjog_button[1], &QPushButton::pressed, slots_intermediate, [this]() { qDebug(logCategory)<<"JointButton[1] press signal\n"; });
    connect(&jointjog_button[1], &QPushButton::pressed, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->joint_jog_negative(this,jog_client); });
    connect(&jointjog_button[1], &QPushButton::released, slots_intermediate, [this]() { qDebug(logCategory)<<"JointButton[1] release signal\n"; });
    connect(&jointjog_button[1], &QPushButton::released, slots_intermediate, [this,slots_intermediate]() { slots_intermediate->cancel_jog_goal(jog_client); });


    connect(&QtAttribute_array[0]->radioButton[0], &QRadioButton::clicked, this, &QtActivity::axis_selection);
    connect(&QtAttribute_array[0]->radioButton[1], &QRadioButton::clicked, this, &QtActivity::axis_selection);
    connect(&QtAttribute_array[0]->radioButton[2], &QRadioButton::clicked, this, &QtActivity::axis_selection);
    connect(jogType[0], &QRadioButton::clicked, this, &QtActivity::jog_type_selection);
    connect(jogType[1], &QRadioButton::clicked, this, &QtActivity::jog_type_selection);
	
    connect(&QtAttribute_array[1]->radioButton[0], &QRadioButton::clicked, this, &QtActivity::set_TaskJogSpeed);
    connect(&QtAttribute_array[1]->radioButton[1], &QRadioButton::clicked, this, &QtActivity::set_TaskJogSpeed);
    connect(&QtAttribute_array[1]->radioButton[2], &QRadioButton::clicked, this, &QtActivity::set_TaskJogSpeed);

    connect(&speed_options_joint[0], &QRadioButton::clicked, this, &QtActivity::set_JointJogSpeed);
    connect(&speed_options_joint[1], &QRadioButton::clicked, this, &QtActivity::set_JointJogSpeed);
    connect(&speed_options_joint[2], &QRadioButton::clicked, this, &QtActivity::set_JointJogSpeed);

//    connect(&speed_options_task[2], &QRadioButton::clicked , this , &QtActivity::showFineoptions);

    connect(&QtAttribute_array[2]->radioButton[0], &QRadioButton::clicked,this, &QtActivity::joint_selection);
    connect(&QtAttribute_array[2]->radioButton[1], &QRadioButton::clicked,this, &QtActivity::joint_selection);
    connect(&QtAttribute_array[2]->radioButton[2], &QRadioButton::clicked,this, &QtActivity::joint_selection);
    connect(&QtAttribute_array[2]->radioButton[3], &QRadioButton::clicked,this, &QtActivity::joint_selection);
    connect(&QtAttribute_array[2]->radioButton[4], &QRadioButton::clicked,this, &QtActivity::joint_selection);
    connect(&QtAttribute_array[2]->radioButton[5], &QRadioButton::clicked,this, &QtActivity::joint_selection);


}

void QtActivity::showJogScreen(){

    JogMainWindow.show();

}
void QtActivity::setModel(Activity *activity) {

    for(int i =0 ; i < 4 ; i++){
        QtAttribute_array[i]->setModel(activity->attribute_array[i]);
    }
}

void QtActivity::task_jog_positive(){

    if(axis.empty() && task_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select an axis and speed before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(axis.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select an axis before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(task_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    jog_client->send_goal(axis,task_speed,"Positive_direction",jogtype);
}

void QtActivity::task_jog_negative(){

    if(axis.empty() && task_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning","Please select an axis and speed before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(axis.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select an axis before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(task_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    jog_client->send_goal(axis,task_speed,"Negative_direction",jogtype);

}

void QtActivity::task_jog_button_released() {

    std::cout << "RELEASED" << std::endl;

    jog_client->cancel_goal();

}

void QtActivity::joint_jog_positive(){

    if(joint.empty() && joint_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select a joint and speed before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(joint.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select a joint before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(joint_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    jog_client->send_goal_joint(joint,joint_speed,"Positive_direction");

}

void QtActivity::joint_jog_negative(){


    if(joint.empty() && joint_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select a joint and speed before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(joint.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select a joint before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    if(joint_speed.empty()){
        QMessageBox::warning(&JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
                            QMessageBox::Ok);
        return;
    }

    jog_client->send_goal_joint(joint,joint_speed,"Negative_direction");

}

void QtActivity::joint_jog_button_released(){

    std::cout<<"STOP"<<std::endl;

    jog_client->cancel_goal_joint();

}

void QtActivity::set_TaskJogSpeed(){

    QRadioButton* clickedButton = qobject_cast<QRadioButton*>(sender());
    if (clickedButton) {
        QString buttonText = clickedButton->text();
//        qDebug() << "Clicked radio button text: " << buttonText;

        task_speed = buttonText.toStdString();

        if(task_speed=="Fine"){
//            std::cout<<"Fine selected"<<std::endl;

            QtAttribute_array[1]->radioButton[0].setChecked(false);
            QtAttribute_array[1]->radioButton[1].setChecked(false);
        }
    }
}

void QtActivity::set_JointJogSpeed(){

    QRadioButton* clickedButton = qobject_cast<QRadioButton*>(sender());
    if (clickedButton) {
        QString buttonText = clickedButton->text();
//        qDebug() << "Clicked radio button text: " << buttonText;
        joint_speed = buttonText.toStdString();

        if(joint_speed=="Fine"){
            speed_options_joint[0].setChecked(false);
            speed_options_joint[1].setChecked(false);
        }
    }
}

void QtActivity::axis_selection(){

    QRadioButton* clickedButton = qobject_cast<QRadioButton*>(sender());
    if (clickedButton) {
        QString buttonText = clickedButton->text().toLower();
//        qDebug() << "Clicked radio button text: " << buttonText;

        axis = buttonText.toStdString();
    }

}

void QtActivity::joint_selection()
{
    QRadioButton* clickedButton = qobject_cast<QRadioButton*>(sender());
    if (clickedButton) {
        QString buttonText = clickedButton->text();
//        qDebug() << "Clicked radio button text: " << buttonText;

        joint = buttonText.toStdString();
    }
}

void QtActivity::jog_type_selection()
{
    QRadioButton* clickedButton = qobject_cast<QRadioButton*>(sender());
    if (clickedButton) {
        QString buttonText = clickedButton->text();
//        qDebug() << "Clicked radio button text: " << buttonText;

        jogtype = buttonText.toStdString();
        qDebug()<<buttonText;
    }
}

#endif // QTACTIVITY_CPP
