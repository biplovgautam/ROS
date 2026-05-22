import rclpy
from rclpy.node import Node

from std_msgs.msg import Float32
import serial


class TemperaturePublisher(Node):

    def __init__(self):
        super().__init__('temperature_publisher')
        self.publisher_ = self.create_publisher(Float32, 'temperature', 10)
        self.declare_parameter('serial_port', '/dev/cu.usbserial-0001')
        self.declare_parameter('baudrate', 115200)

        serial_port = self.get_parameter('serial_port').get_parameter_value().string_value
        baudrate = self.get_parameter('baudrate').get_parameter_value().integer_value

        self.ser = serial.Serial(serial_port, baudrate, timeout=1.0)

        timer_period = 1.0
        self.timer = self.create_timer(timer_period, self.timer_callback)

    def timer_callback(self):
        line = self.ser.readline().decode(errors='ignore').strip()

        if not line:
            return

        try:
            temp = float(line)

            msg = Float32()
            msg.data = temp
            self.publisher_.publish(msg)

            self.get_logger().info('Temp: %.2f C' % temp)
        except ValueError:
            self.get_logger().warn('Ignoring non-numeric serial line: %s' % line)

    def destroy_node(self):
        if hasattr(self, 'ser') and self.ser.is_open:
            self.ser.close()
        super().destroy_node()


def main(args=None):
    rclpy.init(args=args)

    temperature_publisher = TemperaturePublisher()

    rclpy.spin(temperature_publisher)

    temperature_publisher.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()