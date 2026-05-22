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