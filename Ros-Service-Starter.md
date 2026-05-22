# Setup Workspace

## Creating Service Server
create a file, ros_ws/src/my_package/first_service.py 

```python
from example_interfaces.srv import AddTwoInts

import rclpy
from rclpy.node import Node


class FirstService(Node):

    def __init__(self):
        super().__init__('first_service')
        self.srv = self.create_service(AddTwoInts, 'add_two_ints', self.add_two_ints_callback)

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
```

package.xml
```xml
<exec_depend>example_interfaces</exec_depend>
```

Below is the message type
`from example_interfaces.srv import AddTwoInts`

```msg
int64 a
int64 b
---
int64 sum
```

Add the node as executable in setup.py
```python
    entry_points={
        'console_scripts': [
            'my_talker = my_package.first_pub:main',
            'my_listener = my_package.first_sub:main',
            'my_service = my_package.first_service:main',
        ],
    },
```

Symlink doesnot mean it will recognize the new file you still need to do the build routine if you create a new file/node

Dependencies
```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
```

Build
```bash
cd ~/ros_ws
colcon build --symlink-install --packages-select my_package
source ~/ros_ws/install/setup.bash
```

Run the node
Terminal 1
```bash
ros2 run my_package my_service
```

Check if the service is running 
Terminal 2
```bash
ros2 service call /add_two_ints example_interfaces/srv/AddTwoInts "{a: 10, b: 20}"
```


## Creating Service Client
create a file, ros_ws/src/my_package/first_service_client.py 

```python
from example_interfaces.srv import AddTwoInts
import rclpy
from rclpy.node import Node


class FirstServiceClient(Node):

    def __init__(self):
        super().__init__('first_service_client')
        self.my_client = self.create_client(AddTwoInts, 'add_two_ints')
        

        # Wait for the service to be available, if we don't wait, we will get an error when we try to call the service
        while not self.my_client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('service not available, waiting again...')

        self.req = AddTwoInts.Request()
        
        # asynchronous call to the service, so we need to wait for the response
        future = self.send_request(2,3) # service take time to respond, so we need to wait for the response
        rclpy.spin_until_future_complete(self, future) # wait for the response to be received
        response = future.result() # get the response from the future object
        
        self.get_logger().info(
            'Result of add_two_ints: for 2 + 3 = %d' %
            response.sum)
             
    def send_request(self, a, b):
        self.req.a = a
        self.req.b = b
        return self.my_client.call_async(self.req) 


def main():
    rclpy.init()

    minimal_client = FirstServiceClient()
   
    minimal_client.destroy_node()

    rclpy.shutdown()


if __name__ == '__main__':
    main()
```


Add the node as executable in setup.py
```python
    entry_points={
        'console_scripts': [
            'my_talker = my_package.first_pub:main',
            'my_listener = my_package.first_sub:main',
            'my_service = my_package.first_service:main',
            'my_client = my_package.first_service_client:main',
        ],
    },
```

Dependencies
```bash
cd ~/ros_ws
rosdep install -i --from-path src --rosdistro humble -y
```

Build
```bash
cd ~/ros_ws
colcon build --symlink-install --packages-select my_package
source ~/ros_ws/install/setup.bash
```

Terminal 2
```bash
ros2 run my_package my_client
```


Use the following reference as sync and async service call
https://docs.ros.org/en/foxy/How-To-Guides/Sync-Vs-Async.html#synchronous-calls

If using synchronous service call, call it in a separate  `thread`
