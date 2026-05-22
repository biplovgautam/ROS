import rclpy
from rclpy.node import Node

from my_interface.msg import Num # import custom message type
from my_interface.srv import AddNum # import custom service type

class FirstInterface(Node):

    def __init__(self):
        super().__init__('first_interface')
        self.publisher_ = self.create_publisher(Num, 'my_interface_topic', 10) # create publisher
        self.srv = self.create_service(AddNum, 'add_num', self.add_num_callback) # create service server

        timer_period = 0.5  # seconds
        self.timer = self.create_timer(timer_period, self.timer_callback)
        self.i = 0

    def add_num_callback(self, request, response):
        # int64 num1
        # int64 num2
        # ---
        # int64 response
        response.response = request.num1 + request.num2 # use custom service type
        self.get_logger().info('Incoming request\nnum1: %d num2: %d' % (request.num1, request.num2))
        return response
    
    def timer_callback(self):
        msg = Num() # custom message type
        # Data-type Variable
        # int64 num
        # geometry_msgs/Point center
        #         float64 x
        #         float64 y
        #         float64 z
        # float64 radius

        msg.num = self.i 
        msg.center.x = self.i * 2.2
        msg.center.y = self.i * 3.3
        msg.center.z = self.i * 4.4
        msg.radius = self.i * 3.12
        
        self.publisher_.publish(msg)
        self.get_logger().info('Publishing: "%s"' % msg)
        self.i += 1


def main(args=None):
    rclpy.init(args=args)

    first_interface = FirstInterface()

    rclpy.spin(first_interface)

    # Destroy the node explicitly
    # (optional - otherwise it will be done automatically
    # when the garbage collector destroys the node object)
    first_interface.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()