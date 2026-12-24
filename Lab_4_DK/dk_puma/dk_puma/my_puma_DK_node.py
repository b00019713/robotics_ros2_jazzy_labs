import math
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState


class CustomNode(Node):
    def __init__(self,name):
        super().__init__(name)
        self.publisher = self.create_publisher(JointState, 'joint_states', 10)

        self.timer_period = 0.05
        self.timer = self.create_timer(self.timer_period, callback=self.timer_callback)
        self.t = 0.0

    def timer_callback(self):
        msg = JointState()
        msg.header.stamp = self.get_clock().now().to_msg()

        msg.name = ['joint_1_waist', 'joint_2_shoulder', 'joint_3_elbow']

        angle = math.sin(self.t)
        msg.position = [0, angle ,  -angle]

        self.publisher.publish(msg)
        self.t += self.timer_period

def main(args=None):
    rclpy.init(args=args)

    my_node = CustomNode('DK_node')



    rclpy.spin(my_node)
    rclpy.shutdown()

if __name__=="__main__":
    main()