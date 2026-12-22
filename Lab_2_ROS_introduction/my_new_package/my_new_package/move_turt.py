import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist

class CustomTurt(Node):
    def __init__(self,name):
        super().__init__(name)

        self.publisher = self.create_publisher(Twist, "/turtle1/cmd_vel",10)
        self.create_timer(1, callback=self.callback)

    def callback(self):
        message = Twist()
        message.linear.x = 1.0
        message.linear.y = 1.0
        message.linear.z = 1.0
        message.angular.x = 1.0               
        message.angular.y = 1.0                       
        message.angular.z = 1.0
        self.publisher.publish(message)


def main(args=None):
    rclpy.init(args=args)

    my_node = CustomTurt('example_move_turt_node')



    rclpy.spin(my_node)
    rclpy.shutdown()

if __name__=="__main__":
    main()