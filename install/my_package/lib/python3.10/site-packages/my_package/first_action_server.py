import time

import rclpy
from rclpy.action import ActionServer
from rclpy.node import Node

from action_tutorials_interfaces.action import Fibonacci
# Action interface 
#int32 order
#---
#int32[] sequence
#---
#int32[] partial_sequence

class FirstActionServer(Node):

    def __init__(self):
        super().__init__('my_first_action_server')
        self._action_server = ActionServer(
            self,
            Fibonacci,
            'my_fibonacci',
            self.execute_callback)

    def execute_callback(self, goal_handle):
        self.get_logger().info('Executing goal...')

        feedback_msg = Fibonacci.Feedback()
        feedback_msg.partial_sequence = [0, 1]

        for i in range(1, goal_handle.request.order):
            feedback_msg.partial_sequence.append(
                feedback_msg.partial_sequence[i] + feedback_msg.partial_sequence[i-1])
            self.get_logger().info('Feedback: {0}'.format(feedback_msg.partial_sequence))
            goal_handle.publish_feedback(feedback_msg)
            time.sleep(1)

        goal_handle.succeed()

        result = Fibonacci.Result()
        result.sequence = feedback_msg.partial_sequence
        return result


def main(args=None):
    rclpy.init(args=args)

    my_first_action_server = FirstActionServer()

    rclpy.spin(my_first_action_server)


if __name__ == '__main__':
    main()