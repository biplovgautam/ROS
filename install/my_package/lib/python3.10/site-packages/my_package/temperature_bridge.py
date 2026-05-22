import socket

import rclpy
from rclpy.node import Node

from std_msgs.msg import Float32


class TemperatureBridge(Node):

    def __init__(self):
        super().__init__('temperature_bridge')
        self.publisher_ = self.create_publisher(Float32, 'temperature', 10)

        self.declare_parameter('host', '0.0.0.0')
        self.declare_parameter('port', 5005)

        host = self.get_parameter('host').get_parameter_value().string_value
        port = self.get_parameter('port').get_parameter_value().integer_value

        self.server = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        self.server.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
        self.server.bind((host, port))
        self.server.listen(1)
        self.get_logger().info('Waiting for Mac bridge on %s:%d' % (host, port))

        self.client = None
        self.buffer = ''
        self.timer = self.create_timer(0.1, self.poll_socket)

    def poll_socket(self):
        if self.client is None:
            self.server.settimeout(0.0)
            try:
                self.client, address = self.server.accept()
                self.client.setblocking(False)
                self.get_logger().info('Bridge connected from %s:%d' % address)
            except BlockingIOError:
                return
            except OSError:
                return

        try:
            data = self.client.recv(1024)
        except BlockingIOError:
            return
        except OSError:
            self._reset_client()
            return

        if not data:
            self._reset_client()
            return

        self.buffer += data.decode(errors='ignore')

        while '\n' in self.buffer:
            line, self.buffer = self.buffer.split('\n', 1)
            line = line.strip()
            if not line:
                continue

            try:
                temp = float(line)
            except ValueError:
                self.get_logger().warn('Ignoring non-numeric line from bridge: %s' % line)
                continue

            msg = Float32()
            msg.data = temp
            self.publisher_.publish(msg)
            self.get_logger().info('Temperature received from Mac bridge: %.2f C' % temp)

    def _reset_client(self):
        if self.client is not None:
            try:
                self.client.close()
            finally:
                self.client = None
                self.buffer = ''

    def destroy_node(self):
        self._reset_client()
        if hasattr(self, 'server'):
            self.server.close()
        super().destroy_node()


def main(args=None):
    rclpy.init(args=args)

    node = TemperatureBridge()

    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()