import rclpy
import rclpy.node

class FirstParameter(rclpy.node.Node):
    def __init__(self):
        super().__init__('first_parameter')

        self.declare_parameter('my_first_parameter', 'world')

        self.timer = self.create_timer(1, self.timer_callback)

    def timer_callback(self):
        my_param = self.get_parameter('my_first_parameter').get_parameter_value().string_value

        self.get_logger().info('Hello %s!' % my_param)

        # Setting params through python node
        # my_new_param = rclpy.parameter.Parameter(
        #     'my_first_parameter',
        #     rclpy.Parameter.Type.STRING,
        #     'New world'
        # )
        # self.set_parameters([my_new_param])

def main():
    rclpy.init()
    node = FirstParameter()
    rclpy.spin(node)

if __name__ == '__main__':
    main()