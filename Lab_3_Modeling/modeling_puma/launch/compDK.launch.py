
import os
from ament_index_python.packages import get_package_share_directory

from launch import LaunchDescription
from launch_ros.actions import Node
from launch.substitutions import Command
from launch_ros.parameter_descriptions import ParameterValue


def generate_launch_description():

    # urdf_file = os.path.join(
    #     get_package_share_directory('my_puma'),
    #     'urdf',
    #     'my_puma.urdf'
    # )
    # with open(urdf_file,'r') as infp:
    #     robot_desc = infp.read()

    xacro_file = os.path.join(
        get_package_share_directory('modeling_puma'),'urdf','my_puma.urdf.xacro'
    )

    robot_desc = ParameterValue(Command(['xacro ', xacro_file]), value_type=str)

    rviz_file = os.path.join(
        get_package_share_directory('modeling_puma'),
        'rviz',
        'my_puma_rviz.rviz'
    )

    return LaunchDescription([
        Node(
            package='robot_state_publisher',
            executable='robot_state_publisher',
            parameters=[{'robot_description': robot_desc}]
        ),

        Node(
            package='modeling_puma',
            executable='my_puma_DK'
        ),        
        
        Node(
            package='modeling_puma',
            executable='my_puma_DK_compare'
        ),

        Node(
            package='rviz2',
            executable='rviz2',
            
            arguments=['-d',rviz_file]
            
        )
    ])


