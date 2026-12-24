import numpy as np
import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState
from tf2_ros import Buffer, TransformListener, TransformException
from geometry_msgs.msg import Point
# Puma DH
#   a,  alpha,  d,  theta
#1  0   -90     l1  0
#2  l2  0       L   0
#3  l3  0       0   0

# l1 = 0.95
# l2 = 1.2
# l3 = 1.2
# L  = 0.4

# Joints names = ['joint_1_waist', 'joint_2_shoulder', 'joint_3_elbow']

def dh_matrix(a, alpha, d, theta):
    """Standard DH homogeneous transformation matrix."""
    ct, st = np.cos(theta), np.sin(theta)
    ca, sa = np.cos(alpha), np.sin(alpha)
    return np.array([
        [ct, -st * ca,  st * sa, a * ct],
        [st,  ct * ca, -ct * sa, a * st],
        [0.0,      sa,       ca,      d],
        [0.0,     0.0,      0.0,    1.0],
    ])


class DK_compare(Node):
    def __init__(self,name):
        super().__init__(name)
        self.base_frame = 'link_0_base_link'
        self.tip_frame = 'link_3_end_effector'
            #  DH Param           a     alpha       d       theta
        self.DH_param = np.array([[0,    -np.pi/2,   0.95,   0],
                                 [1.2,  0,          0.4,    0],
                                 [1.2,  0,          0,      0]])

        self.tf_buffer = Buffer()
        self.tf_listener = TransformListener(self.tf_buffer, self)

        self.latest_joints = {}
        self.create_subscription(JointState, 'joint_states', self.joint_callback, 10)
        self.ee_pub = self.create_publisher(Point, '/ee_position', 10)
        self.create_timer(0.2, self.compare)  # 5 Hz printout

    def joint_callback(self, msg):
        for name, pos in zip(msg.name, msg.position):
            self.latest_joints[name] = pos

    def compute_dh_fk(self):
        # Replace with your exact joint names and DH parameters (a, alpha, d, theta)
        q1 = self.latest_joints.get('joint_1_waist', 0.0)
        q2 = self.latest_joints.get('joint_2_shoulder', 0.0)
        q3 = self.latest_joints.get('joint_3_elbow', 0.0)

        self.DH_param[:,3]=[q1,q2,q3]

        T1 = dh_matrix(*self.DH_param[0,:])
        T2 = dh_matrix(*self.DH_param[1,:])
        T3 = dh_matrix(*self.DH_param[2,:])

        T_total = T1 @ T2 @ T3
        return T_total[:3, 3]  # [x, y, z]

    def compare(self):
        if not self.latest_joints:
            return
        try:
            t = self.tf_buffer.lookup_transform(
                self.base_frame, self.tip_frame, rclpy.time.Time()
            )
        except TransformException:
            return

        p_tf = np.array([
            t.transform.translation.x,
            t.transform.translation.y,
            t.transform.translation.z,
        ])

        msg = Point()
        msg.x = float(p_tf[0])
        msg.y = float(p_tf[1])
        msg.z = float(p_tf[2])
        self.ee_pub.publish(msg)        


        p_dh = self.compute_dh_fk()
        err = p_tf - p_dh

        self.get_logger().info(
            f'TF: {np.round(p_tf, 4)} | DH: {np.round(p_dh, 4)} | '
            f'Err: {np.linalg.norm(err):.6f} m'
        )


def main(args=None):
    rclpy.init(args=args)
    node = DK_compare('DK_comp')
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()