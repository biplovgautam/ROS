Create a new parameter python file in my_package
```
touch ~/ros_ws/src/my_package/my_package/first_paramter.py
```

```python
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
```

Setup.py
```python
'my_parameter = my_package.first_parameter:main',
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
ros2 run my_package my_parameter
```

Terminal 2
```bash
ros2 param list
source ~/ros_ws/install/setup.bash
ros2 param get /first_parameter my_first_parameter
ros2 param set /first_parameter my_first_parameter "New World"
```

See changes in Terminal one. 