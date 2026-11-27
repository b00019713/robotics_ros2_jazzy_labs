import rclpy
import random

from rclpy.node import Node
from geometry_msgs.msg import Twist
from turtlesim.srv import TeleportAbsolute
from turtlesim.srv import SetPen
from functools import partial
from my_new_interface.srv import SetRandomStrength


class CustomTurt(Node):
    def __init__(self,name):
        super().__init__(name)

        self.random_strength = 0.1

        self.publisher = self.create_publisher(Twist, "/turtle1/cmd_vel",10)
        self.create_timer(1, callback=self.callback_timer)

        self.service = self.create_service(
            SetRandomStrength,
            f'{name}/set_random_strength',
            self.callback_set_random_strength
        )


    def callback_set_random_strength(self, request, response):
        self.random_strength = request.random_strength
        return response

    def callback_timer(self):
        message = Twist()
        message.linear.x = 1.0
        message.linear.y = 1.0
        message.linear.z = 1.0
        message.angular.x = 1.0               
        message.angular.y = 1.0                       
        message.angular.z = 1.0
        self.publisher.publish(message)

        if random.random()<self.random_strength:
            x= random.uniform(0,10)
            y= random.uniform(0,10)
            theta= random.uniform(0,10)
            self.call_set_pen_service(128, 128, 128, 5, 1)
            self.call_set_teleport_srvice(x, y, theta)

    def call_set_teleport_srvice(self, x, y, theta):
        client = self.create_client(TeleportAbsolute, '/turtle1/teleport_absolute')
        request = TeleportAbsolute.Request()
        request.x = x
        request.y = y
        request.theta = theta

        future = client.call_async(request)
        future.add_done_callback(partial(self.callback_set_teleport))

    def callback_set_teleport(self, future):
        response = future.result()
        self.call_set_pen_service(179, 179, 0, 3, 0)

    def call_set_pen_service(self,r, g, b, width, off):
        client = self.create_client(SetPen, '/turtle1/set_pen')
        request = SetPen.Request()
        request.r = r
        request.g = g
        request.b = b
        request.width = width
        request.off = off
        future = client.call_async(request)
        future.add_done_callback(partial(self.callback_set_pen))

    def callback_set_pen(self, future):
        response = future.result()

def main(args=None):
    rclpy.init(args=args)

    my_node = CustomTurt('example_move_turt_node')



    rclpy.spin(my_node)
    rclpy.shutdown()

if __name__=="__main__":
    main()