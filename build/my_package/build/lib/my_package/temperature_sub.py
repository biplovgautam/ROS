import rclpy
from rclpy.node import Node

from std_msgs.msg import Float32


class TemperatureSubscriber(Node):

    def __init__(self):
        super().__init__('temperature_subscriber')
        self.subscription = self.create_subscription(
            Float32,
            'temperature',
            self.listener_callback,
            10,
        )
        self.subscription

    def listener_callback(self, msg):
        self.get_logger().info('Temperature received: %.2f C' % msg.data)


def main(args=None):
    rclpy.init(args=args)

    temperature_subscriber = TemperatureSubscriber()

    rclpy.spin(temperature_subscriber)

    temperature_subscriber.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()