# Setup Workspace

```bash
mkdir ros_ws
```

```bash
cd ros_ws
```

```bash
mkdir src
```

Dependencies
```bash
cd ~/ros_ws/
rosdep install -i --from-path src --rosdistro humble -y
```


#### Create the Python Package
#### --build-type ament_python: Defines this as a Python-based ROS package
#### --license Apache-2.0: Sets the legal usage framework
Create packages in src 
```bash
cd ~/ros_ws/src
ros2 pkg create --build-type ament_python --license Apache-2.0 my_package
```

## Creating a Publisher 

create a file, ros_ws/src/my_package/first_pub.py

```python
import rclpy
from rclpy.node import Node

from std_msgs.msg import String


class FirstPublisher(Node):

    def __init__(self):
        super().__init__('first_publisher')
        self.publisher_ = self.create_publisher(String, 'topic', 10)
        timer_period = 0.5  # seconds
        self.timer = self.create_timer(timer_period, self.timer_callback)
        self.i = 0

    def timer_callback(self):
        msg = String()
        msg.data = 'Hello World: %d' % self.i
        self.publisher_.publish(msg)
        self.get_logger().info('Publishing: "%s"' % msg.data)
        self.i += 1


def main(args=None):
    rclpy.init(args=args)

    first_publisher = FirstPublisher()

    rclpy.spin(first_publisher)

    # Destroy the node explicitly
    # (optional - otherwise it will be done automatically
    # when the garbage collector destroys the node object)
    first_publisher.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
```

Add the following in package.xml after 
```xml
<maintainer>..</maintainer>
<license>..</license>
```
 
```xml
  <exec_depend>rclpy</exec_depend>
  <exec_depend>std_msgs</exec_depend>
```
Describes you are using rclpy (python ros) and std_msgs (standard message eg: String)


Add the following in entry_points in setup.py
```python
   entry_points={
        'console_scripts': [
            'my_talker = my_package.first_pub:main',
        ],
    }
```

my_talker -> node name

my_package -> package name

first_pub -> filename

main -> main function 


Before making pacakge always install dependencies

```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
```

Colcon build 
```bash
colcon build --packages-select my_package
```

colcon build is the recommended command-line tool for building, testing, and using multiple ROS 2 software packages, acting as a "meta build tool" that handles dependency ordering. It creates build, install, and log directories in your workspace, automating compilation and environment setup for packages located in the src folder.

After building always activate the environment

```bash
source ~/ros_ws/install/setup.bash
```

Check if package is available
```bash
ros2 pkg list | grep my_package
```

```bash
ros2 pkg executables my_package 
```
Displays nodes than can be executed


Run the node
```bash
ros2 run my_package my_talker
```

Another terminal 
```bash
ros2 node list
```

See detail
```bash
ros2 node info /first_publisher 
```

<img width="582" height="351" alt="image" src="https://gist.github.com/user-attachments/assets/2a4b05f5-c484-41fa-b268-6feafa298586" />


Echo topic created
```bash
ros2 topic echo /topic
```


---
## Creating a Subscriber 

create a file, ros_ws/src/my_package/first_sub.py

```python
import rclpy
from rclpy.node import Node

from std_msgs.msg import String


class FirstSubscriber(Node):

    def __init__(self):
        super().__init__('first_subscriber')
        self.subscription = self.create_subscription(
            String,
            'topic',
            self.listener_callback,
            10)
        self.subscription  # prevent unused variable warning

    def listener_callback(self, msg):
        self.get_logger().info('I heard: "%s"' % msg.data)


def main(args=None):
    rclpy.init(args=args)

    first_subscriber = FirstSubscriber()

    rclpy.spin(first_subscriber)

    # Destroy the node explicitly
    # (optional - otherwise it will be done automatically
    # when the garbage collector destroys the node object)
    first_subscriber.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
```

After creating a file/node, check if it dependencies are needed in package.xml

Add the node as executable in setup.py

```python
   entry_points={
        'console_scripts': [
            'my_talker = my_package.first_pub:main',
            'my_listener = my_package.first_sub:main',
        ],
    }
```

Same as previous if dependecies are updated in package.xml 

```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
```


Colcon build 
```bash
colcon build --packages-select my_package
```

Source the environment after every build, to support the node 

```bash
source ~/ros_ws/install/setup.bash
```

If using `python` you can streamline development with 
```bash
cd ~/ros_ws
colcon build --symlink-install --packages-select my_package
source ~/ros_ws/install/setup.bash
```

--symlink-install applies for languages such as Python, but not for languages such as C++.


This helps active development, meaning you donot have to continuously build for every changes

Try to change any file/node and run the node again. Should reflect changes. 

```bash
ros2 run my_package my_listener
```