#ifndef QTACTIVITY_HPP
#define QTACTIVITY_HPP

#include "asystr_gui/View/QtFeature.hpp"
#include "asystr_gui/DNA/Activity.hpp"

#include <thread>
#include <QFile>
#include <QTextStream>
#include <QRadioButton>
#include <QPushButton>
#include <QStackedWidget>
#include <QComboBox>
#include <QRadioButton>
#include <QDebug>
#include <QDateTime>
#include <QMainWindow>
#include <QStatusBar>
#include <QObject>
#include <QMessageBox>

#include "rclcpp_action/rclcpp_action.hpp"
#include "rclcpp/rclcpp.hpp"

#include <asystr2_interface/action/jog_joint.hpp>
#include <asystr2_interface/action/jog_flange.hpp>

#include <JogActionClient.hpp>


namespace GUISlotsIntermediate {
    class slotsIntermediate;
}

class QtActivity : public QtFeature  {
    Q_OBJECT

public :

//    JogActionClient jog_client;

    std::shared_ptr<JogActionClient> jog_client;

//    using JogFlange = asystr2_interface::action::JogFlange;
//    using GoalHandle_JogFlange = rclcpp_action::ClientGoalHandle<JogFlange>;

//    using JogJoint = asystr2_interface::action::JogJoint;
//    using GoalHandle_JogJoint = rclcpp_action::ClientGoalHandle<JogJoint>;

    QtActivity(QtAttribute *attr_array[],GUISlotsIntermediate::slotsIntermediate* slots_intermediate);

//    QtActivity();

    void setModel(Activity *activity);

    QFrame JogWidgetContainer;

    QMainWindow JogMainWindow;

    QStatusBar JogStatus;

	void printThreadId(){
            	std::thread::id tId = std::this_thread::get_id();
            	std::cout<<"slots: "<<tId<<"\n";
            }

public slots:

    void task_jog_positive();
    void task_jog_negative();
    void task_jog_button_released();

    void joint_jog_positive();
    void joint_jog_negative();
    void joint_jog_button_released();

    void joint_selection();
    void axis_selection();
    void jog_type_selection();

    void set_TaskJogSpeed();
    void set_JointJogSpeed();

    void showJogScreen();

//    void reset_radio_buttons();

public:

    bool goal_accepted_ = false;

//    rclcpp_action::Client<JogFlange>::SharedPtr client_ptr_;
//    rclcpp_action::Client<JogJoint>::SharedPtr client_ptr_joint;

//    rclcpp_action::Client<asystr2_interface::action::JogFlange>::SendGoalOptions send_goal_options;

//    std::shared_future<rclcpp_action::ClientGoalHandle<asystr2_interface::action::JogFlange>::SharedPtr> future_goal_handle_flange;

    QRadioButton radioTask;
    QRadioButton radioJoint;
    QHBoxLayout *frameLayout;
//    QHBoxLayout *frame_options_layout;

    QHBoxLayout* joint_options_layout;

    QFrame frame;
    QFrame container2;

    QVBoxLayout *JogWidgetLayout;
    QVBoxLayout *TaskLinearLayout;
    QVBoxLayout *JointJogLayout;

    QComboBox fine_jog_options_task;
    QComboBox fine_jog_options_joint;

    QRadioButton jog_options_task[2];	

    QRadioButton speed_options_task[3];
    QRadioButton speed_options_joint[3];

    QRadioButton axis_options[3];
    QRadioButton frame_options[2];
    QRadioButton direction_options[2];
    QRadioButton joint_options[6];

    QVBoxLayout mainLayout;

    QStackedWidget JogWidget;
    QStackedWidget TaskSpaceJog;
    QFrame TaskLinearJog;
    QWidget TaskRotaryJog;
    QFrame JointSpaceJog;

    QFrame Jog_options;
    QFrame joint_options_container;

    QFrame tasklinear_button_container;

    QPushButton tasklinear_button[2];
    QPushButton taskrotary_button[2];
    QPushButton JointJog[6];
    QPushButton jointjog_button[2];

    std::string axis;
    std::string task_speed,joint_speed;
    std::string joint;
    std::string jogtype = "Linear";

    QFrame axis_options_container;
	QFrame jog_options_container;
    QFrame speed_options_task_container;
    QFrame speed_options_joint_container;
    QFrame Task_Jog_container;
    QFrame direction_options_container;
    QFrame push_button_container;
    QFrame joint_jog_buttons_container;
    QFrame frame_options_container;
    QFrame JogScreen;
    QFrame fine_jog_options_container;
    QFrame container;



};



namespace GUISlotsIntermediate
{
    class slotsIntermediate: public QObject {
        Q_OBJECT
        public:
            slotsIntermediate(){}
            void printThreadId(){
            	std::thread::id tId = std::this_thread::get_id();
            	std::cout<<"slots: "<<tId<<"\n";
            }
        public slots:
            void cancel_jog_goal(std::shared_ptr<JogActionClient> jogClient){
                jogClient->cancel_goal_joint();
            }
            
            void joint_jog_positive(QtActivity* gui,std::shared_ptr<JogActionClient> jogClient){

	    if(gui->joint.empty() && gui->joint_speed.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select a joint and speed before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    if(gui->joint.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select a joint before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    if(gui->joint_speed.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    jogClient->send_goal_joint(gui->joint,gui->joint_speed,"Positive_direction");

		}
		
		
	void joint_jog_negative(QtActivity* gui,std::shared_ptr<JogActionClient> jogClient){


	    if(gui->joint.empty() && gui->joint_speed.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select a joint and speed before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    if(gui->joint.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select a joint before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    if(gui->joint_speed.empty()){
		QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
			            QMessageBox::Ok);
		return;
	    }

	    jogClient->send_goal_joint(gui->joint,gui->joint_speed,"Negative_direction");

	}
			
	    void sprintThreadId(){
	    	std::thread::id tId = std::this_thread::get_id();
	    	std::cout<<"slots: "<<tId<<"\n";
	    }
	    
	    
	    
	    void task_jog_positive(QtActivity* gui,std::shared_ptr<JogActionClient> jogClient){

		    if(gui->axis.empty() && gui->task_speed.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select an axis and speed before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    if(gui->axis.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select an axis before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    if(gui->task_speed.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    jogClient->send_goal(gui->axis,gui->task_speed,"Positive_direction",gui->jogtype);
		}

		void task_jog_negative(QtActivity* gui,std::shared_ptr<JogActionClient> jogClient){

		    if(gui->axis.empty() && gui->task_speed.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning","Please select an axis and speed before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    if(gui->axis.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select an axis before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    if(gui->task_speed.empty()){
			QMessageBox::warning(&gui->JogWidgetContainer, "Warning", "Please select the speed before before proceeding.",
					    QMessageBox::Ok);
			return;
		    }

		    jogClient->send_goal(gui->axis,gui->task_speed,"Negative_direction",gui->jogtype);

		}
		void task_jog_button_released(std::shared_ptr<JogActionClient> jogClient) {

		    std::cout << "RELEASED" << std::endl;

		    jogClient->cancel_goal();

		}
    	signals:
    		void finished();
	public:
		bool running=true;

    };
};


#endif // QTACTIVITY_HPP


