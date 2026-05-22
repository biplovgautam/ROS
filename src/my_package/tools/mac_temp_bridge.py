import socket
import time

import serial


SERIAL_PORT = '/dev/cu.usbserial-0001'
BAUDRATE = 115200
ROS_HOST = 'host.docker.internal'
ROS_PORT = 5005


def open_socket():
    while True:
        try:
            sock = socket.create_connection((ROS_HOST, ROS_PORT), timeout=5.0)
            sock.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1)
            print(f'Connected to {ROS_HOST}:{ROS_PORT}')
            return sock
        except OSError as exc:
            print(f'Waiting for ROS container socket: {exc}')
            time.sleep(2)


def main():
    ser = serial.Serial(SERIAL_PORT, BAUDRATE, timeout=1.0)
    sock = open_socket()

    while True:
        try:
            line = ser.readline().decode(errors='ignore').strip()
            if not line:
                continue

            float(line)
            sock.sendall((line + '\n').encode())
            print(f'Temp: {line}')
        except ValueError:
            continue
        except (BrokenPipeError, ConnectionResetError, OSError):
            try:
                sock.close()
            except OSError:
                pass
            sock = open_socket()


if __name__ == '__main__':
    main()