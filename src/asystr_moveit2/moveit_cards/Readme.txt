this zip file contains following pkgs: a3c_model, a3c_model_config and moveit_cards;
**********************************************
author:Gopinath Tejavath
email:gopinathtejavath@gmail.com
**********************************************
new scripts include: 
***********************
1) a3c_model_config/launch/blended_motion.launch.py  

2) moveit_cards/src/custom_script.cpp    (this is the script for blending)

3) moveit_cards/src/moveit_moveto_jspace.cpp the script for target goal as joint angles (commands are listed in the user KT, this already in use)


----------------------------------------------------------------
cmds for blending:
1) ros2 launch a3c_model_config blended_motion.launch.py
2) ros2 run moveit_cards custom_script

------------------------------------------------------------------
cmds for joint angle target goal:
1) ros2 launch a3c_model_config demo.launch.py
2) ros2 run moveit_cards moveit_moveto_jspace pilz θ1 θ2 θ3 θ4 θ5 θ6 (in degrees)
