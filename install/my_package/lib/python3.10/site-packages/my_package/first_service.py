from example_interfaces.srv import AddTwoInts

import rclpy
from rclpy.node import Node


class FirstService(Node):

    def __init__(self):
        super().__init__('first_service')
        self.srv = self.create_service(AddTwoInts, 'add_two_ints', self.add_two_ints_callback) # that is name of service

    def add_two_ints_callback(self, request, response):
        response.sum = request.a + request.b
        self.get_logger().info('Incoming request\na: %d b: %d' % (request.a, request.b))

        return response


def main():
    rclpy.init()

    first_service = FirstService()

    rclpy.spin(first_service)

    rclpy.shutdown()


if __name__ == '__main__':
    main()