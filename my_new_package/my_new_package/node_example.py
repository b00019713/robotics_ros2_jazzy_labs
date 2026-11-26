import rclpy
from rclpy.node import Node


class CustomNode(Node):
    def __init__(self,name):
        super().__init__(name)

        self.create_timer(1, callback=self.callback)

    def callback(self):
        self.get_logger().info('Hello')


def main(args=None):
    rclpy.init(args=args)

    my_node = CustomNode('example_name')



    rclpy.spin(my_node)
    rclpy.shutdown()

if __name__=="__main__":
    main()