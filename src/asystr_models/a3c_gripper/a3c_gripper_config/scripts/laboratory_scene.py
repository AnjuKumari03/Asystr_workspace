#!/usr/bin/env python3
"""
Laboratory Equipment Planning Scene for A3C Robot
Creates collision objects for all laboratory equipment
"""

import rclpy
from rclpy.node import Node
from geometry_msgs.msg import PoseStamped
from shape_msgs.msg import SolidPrimitive
from moveit_msgs.msg import CollisionObject, PlanningScene
from moveit_msgs.srv import ApplyPlanningScene
from shape_msgs.msg import Mesh
import yaml
import os

class LaboratoryScene(Node):
    def __init__(self):
        super().__init__('laboratory_scene')
        
        # Create service client for applying planning scene
        self.planning_scene_client = self.create_client(
            ApplyPlanningScene, 
            '/apply_planning_scene'
        )
        
        # Wait for service to be available
        while not self.planning_scene_client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for /apply_planning_scene service...')
        
        self.get_logger().info('Laboratory Scene Node initialized')
    
    def create_box_collision_object(self, name, pose, size, frame_id="base_link"):
        """Create a box collision object"""
        collision_object = CollisionObject()
        collision_object.header.frame_id = frame_id
        collision_object.id = name
        
        # Create box primitive
        box = SolidPrimitive()
        box.type = SolidPrimitive.BOX
        box.dimensions = size  # [length, width, height]
        
        # Set pose
        box_pose = PoseStamped()
        box_pose.header.frame_id = frame_id
        box_pose.pose.position.x = pose[0]
        box_pose.pose.position.y = pose[1] 
        box_pose.pose.position.z = pose[2]
        box_pose.pose.orientation.w = 1.0
        
        collision_object.primitives = [box]
        collision_object.primitive_poses = [box_pose.pose]
        collision_object.operation = CollisionObject.ADD
        
        return collision_object
    
    def create_cylinder_collision_object(self, name, pose, radius, height, frame_id="base_link"):
        """Create a cylinder collision object"""
        collision_object = CollisionObject()
        collision_object.header.frame_id = frame_id
        collision_object.id = name
        
        # Create cylinder primitive
        cylinder = SolidPrimitive()
        cylinder.type = SolidPrimitive.CYLINDER
        cylinder.dimensions = [height, radius]  # [height, radius]
        
        # Set pose
        cylinder_pose = PoseStamped()
        cylinder_pose.header.frame_id = frame_id
        cylinder_pose.pose.position.x = pose[0]
        cylinder_pose.pose.position.y = pose[1]
        cylinder_pose.pose.position.z = pose[2]
        cylinder_pose.pose.orientation.w = 1.0
        
        collision_object.primitives = [cylinder]
        collision_object.primitive_poses = [cylinder_pose.pose]
        collision_object.operation = CollisionObject.ADD
        
        return collision_object

    # def create_mesh_collision_object(self, name, pose, mesh_path, scale=[1.0, 1.0, 1.0], frame_id="base_link"):
    #     """Create a mesh collision object"""
    #     collision_object = CollisionObject()
    #     collision_object.header.frame_id = frame_id
    #     collision_object.id = name

    #     mesh = Mesh()
    
    #     # Set pose
    #     mesh_pose = PoseStamped()
    #     mesh_pose.header.frame_id = frame_id
    #     mesh_pose.pose.position.x = pose[0]
    #     mesh_pose.pose.position.y = pose[1]
    #     mesh_pose.pose.position.z = pose[2]
    #     mesh_pose.pose.orientation.w = 1.0
        
    #     collision_object.meshes = [mesh]
    #     collision_object.mesh_poses = [mesh_pose.pose]
    #     collision_object.operation = CollisionObject.ADD
        
    #     return collision_object

    def create_laboratory_scene(self):
        """Create all laboratory equipment collision objects"""
        collision_objects = []
        
        # Table height offset - subtract this from all original Z coordinates
        # Original coordinates assume table surface at 0.8m, but robot base is at Z=0
        table_height_offset = 0.8
        
        # Table - positioned below robot workspace
        # Original: [0.0, 0.0, 0.75], adjusted for robot base at Z=0
        # table = self.create_box_collision_object(
        #     name="laboratory_table",
        #     pose=[0.0, 0.0, -0.051],  # Place table slightly below robot base
        #     size=[1.125, 1.125, 0.1]  # Length, Width, Thickness
        # )
        # collision_objects.append(table)
        
        # Table - using STL mesh
        # table = self.create_mesh_collision_object(
        #     name="laboratory_table",
        #     pose=[0.0, 0.0, -0.051],
        #     mesh_path="package://a3c_description/meshes/Table/table_base_link.stl"
        # )
        # collision_objects.append(table)

        # Spincoater - cylindrical equipment
        # Original: [-0.345, 0.433, 0.95], adjusted: 0.95 - 0.8 = 0.15
        spincoater = self.create_cylinder_collision_object(
            name="spincoater", 
            pose=[-0.345, 0.433, 0.15],
            radius=0.145,
            height=0.3
        )
        collision_objects.append(spincoater)
        
        # Pipette tip rack - small rectangular box
        # Original: [0.112, 0.45, 0.835], adjusted: 0.835 - 0.8 = 0.035
        pipette_rack = self.create_box_collision_object(
            name="pipette_tip_rack",
            pose=[0.112, 0.45, 0.035],
            size=[0.124, 0.084, 0.070]
        )
        collision_objects.append(pipette_rack)
        
        # Substrate station - rectangular processing station
        # Original: [0.425, 0.1, 0.925], adjusted: 0.925 - 0.8 = 0.125
        # substrate_station = self.create_box_collision_object(
        #     name="substrate_station",
        #     pose=[0.425, 0.1, 0.04],
        #     size=[0.25, 0.12, 0.053]
        # )
        # collision_objects.append(substrate_station)
        
        # Vial station - platform for vial storage
        # Original: [0.350, -0.375, 0.85], adjusted: 0.85 - 0.8 = 0.05
        vial_station = self.create_box_collision_object(
            name="vial_station",
            pose=[0.350, -0.375, 0.05],
            size=[0.350, 0.360, 0.1]
        )
        collision_objects.append(vial_station)
        
        # Imaging station - small analysis platform
        # Original: [0.1, -0.425, 0.85], adjusted: 0.85 - 0.8 = 0.05
        imaging_station = self.create_box_collision_object(
            name="imaging_station", 
            pose=[0.06, -0.425, 0.075],
            size=[0.15, 0.1, 0.15]
        )
        collision_objects.append(imaging_station)
        
        # Hot plate - small cylindrical heater
        # Original: [-0.45, -0.46, 0.8425], adjusted: 0.8425 - 0.8 = 0.0425
        hot_plate = self.create_cylinder_collision_object(
            name="hot_plate",
            pose=[-0.45, -0.46, 0.0425],
            radius=0.067,
            height=0.085
        )
        collision_objects.append(hot_plate)
        
        return collision_objects
    
    def apply_laboratory_scene(self):
        """Apply the laboratory scene to MoveIt planning scene"""
        # Create planning scene message
        planning_scene_msg = PlanningScene()
        planning_scene_msg.is_diff = True
        planning_scene_msg.robot_state.is_diff = True
        
        # Add all collision objects
        collision_objects = self.create_laboratory_scene()
        planning_scene_msg.world.collision_objects = collision_objects
        
        # Create service request
        request = ApplyPlanningScene.Request()
        request.scene = planning_scene_msg
        
        # Call service
        self.get_logger().info('Applying laboratory scene...')
        future = self.planning_scene_client.call_async(request)
        
        return future
    
    def remove_all_objects(self):
        """Remove all collision objects from planning scene"""
        planning_scene_msg = PlanningScene()
        planning_scene_msg.is_diff = True
        
        # Create removal objects
        object_names = [
            "spincoater", "pipette_tip_rack", 
            "vial_station", "imaging_station", "hot_plate"
        ]
        
        for name in object_names:
            collision_object = CollisionObject()
            collision_object.id = name
            collision_object.operation = CollisionObject.REMOVE
            planning_scene_msg.world.collision_objects.append(collision_object)
        
        request = ApplyPlanningScene.Request()
        request.scene = planning_scene_msg
        
        self.get_logger().info('Removing all laboratory objects...')
        future = self.planning_scene_client.call_async(request)
        return future

def main(args=None):
    rclpy.init(args=args)
    
    lab_scene = LaboratoryScene()
    
    try:
        # Apply laboratory scene
        future = lab_scene.apply_laboratory_scene()
        rclpy.spin_until_future_complete(lab_scene, future)
        
        if future.result().success:
            lab_scene.get_logger().info('Laboratory scene applied successfully!')
        else:
            lab_scene.get_logger().error('Failed to apply laboratory scene')
            
    except KeyboardInterrupt:
        lab_scene.get_logger().info('Shutting down laboratory scene...')
    finally:
        lab_scene.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
