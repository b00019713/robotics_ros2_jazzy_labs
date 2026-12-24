
import os
from ament_index_python.packages import get_package_share_directory

from launch import LaunchDescription
from launch_ros.actions import Node
from launch.substitutions import Command
from launch_ros.parameter_descriptions import ParameterValue

from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import AnyLaunchDescriptionSource


def generate_launch_description():



    xacro_file = os.path.join(
        get_package_share_directory('dk_puma'),'urdf','my_puma.urdf.xacro'
    )

    robot_desc = ParameterValue(Command(['xacro ', xacro_file]), value_type=str)

    rviz_file = os.path.join(
        get_package_share_directory('dk_puma'),
        'rviz',
        'my_puma_rviz.rviz'
    )

    foxglove_bridge = IncludeLaunchDescription(
        AnyLaunchDescriptionSource(
            os.path.join(
                get_package_share_directory('foxglove_bridge'),
                'launch',
                'foxglove_bridge_launch.xml'
            )
        ),
        launch_arguments={
            'port': '8765',
            'address': '0.0.0.0',
        }.items()
    )

    return LaunchDescription([
        Node(
            package='robot_state_publisher',
            executable='robot_state_publisher',
            parameters=[{'robot_description': robot_desc}]
        ),

        Node(
            package='dk_puma',
            executable='dk_puma'
        ),        
        
        Node(
            package='dk_puma',
            executable='dk_puma_compare'
        ),

        Node(
            package='rviz2',
            executable='rviz2',
            
            arguments=['-d',rviz_file]
            
        ),
        foxglove_bridge
    ])


