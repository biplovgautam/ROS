# Create Action Client

Create a new file first_action_server.py
```bash
touch ~/ros_ws/src/my_package/my_package/first_action_server.py
```

```python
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
```

Package.xml
```xml
  <exec_depend>action_tutorials_interfaces</exec_depend>
```

Setup.py
```python
'my_action_server = my_package.first_action_server:main',
```

Build the package
```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
colcon build --symlink-install --packages-select my_package
source ~/ros_ws/install/setup.bash
```


Terminal 1
```bash
cd ~/ros_ws
source ~/ros_ws/install/setup.bash
ros2 run my_package my_action_server
```

Terminal 2
```bash
source ~/ros_ws/install/setup.bash
ros2 action send_goal /my_fibonacci action_tutorials_interfaces/action/Fibonacci "{ order: 6 }" --feedback
```

# Create Action Client

Create a new file first_action_client.py

```bash
touch ~/ros_ws/src/my_package/my_package/first_action_client.py
```

```python
import rclpy
from rclpy.action import ActionClient
from rclpy.node import Node

from action_tutorials_interfaces.action import Fibonacci
# Action interface 
#int32 order
#---
#int32[] sequence
#---
#int32[] partial_sequence

class FirstActionClient(Node):

    def __init__(self):
        super().__init__('my_first_action_client')
        self._action_client = ActionClient(self, Fibonacci, 'my_fibonacci')

    def send_goal(self, order):
        goal_msg = Fibonacci.Goal()
        goal_msg.order = order #int32 order

        self._action_client.wait_for_server()

        self._send_goal_future = self._action_client.send_goal_async(goal_msg, feedback_callback=self.feedback_callback) # add feedback callback to the send_goal_async function

        self._send_goal_future.add_done_callback(self.goal_response_callback)

    def goal_response_callback(self, future):
        goal_handle = future.result() # get the goal handle from the future object
        if not goal_handle.accepted: # check if the goal is accepted or rejected
            self.get_logger().info('Goal rejected :(')
            return

        self.get_logger().info('Goal accepted :)')

        self._get_result_future = goal_handle.get_result_async() # get the result from the goal handle, this will return a future object, so we need to wait for the result to be received
        self._get_result_future.add_done_callback(self.get_result_callback) # add a callback function to the future object, this function will be called when the result is received

    def get_result_callback(self, future):
        result = future.result().result
        self.get_logger().info('Result: {0}'.format(result.sequence)) # print the result sequence, this is the Fibonacci sequence that we requested from the action server
        rclpy.shutdown()

    def feedback_callback(self, feedback_msg):
        feedback = feedback_msg.feedback # get the feedback from the feedback message
        self.get_logger().info('Received feedback: {0}'.format(feedback.partial_sequence))


def main(args=None):
    rclpy.init(args=args)

    action_client = FirstActionClient()

    action_client.send_goal(10) # send a goal to the action server, this will start the execution of the action server, and we will receive feedback and result from the action server

    rclpy.spin(action_client)


if __name__ == '__main__':
    main()
```




Setup.py
```python
'my_action_client = my_package.first_action_client:main',
```

Build the package
```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
colcon build --symlink-install --packages-select my_package
source ~/ros_ws/install/setup.bash
```


Terminal 2
```bash
source ~/ros_ws/install/setup.bash
ros2 run my_package my_action_client
```