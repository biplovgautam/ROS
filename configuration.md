# Setup Workspace in ROS2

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
ros2 pkg create --build-type ament_python --license Apache-2.0 temp_package
```

# Communicating NodeMCU to ROS2
## STEP 1 — Connect NodeMCU NOW
Physically plug:
NodeMCU

into your Mac using micro USB cable.

```bash
ls /dev/cu.*
```

What We Are Looking For
Something NEW appearing like:
```bash
/dev/cu.usbserial-0001
```
## STEP 2 — Install Arduino IDE & Upload Simple Test Code for esp32

Open:
Arduino IDE

Go to:

Arduino IDE
→ Preferences
→ Additional Boards Manager URLs


Add:

http://arduino.esp8266.com/stable/package_esp8266com_index.json

```c++
void setup() {
  Serial.begin(115200);
}

void loop() {

  Serial.println("HELLO FROM ESP8266");

  delay(1000);
}
```

Open Serial Monitor

Inside:
Arduino IDE

Open:

Tools → Serial Monitor

Set baud rate:

115200

You should see:

HELLO FROM ESP8266
HELLO FROM ESP8266

Why This Step Matters

Now we verify:

ESP8266 firmware ↔ Mac serial communication

## STEP 3 - exposing usb to docker

Your ESP8266 is connected to macOS.

Docker container is isolated.

So later we will expose:
```bash
/dev/cu.usbserial-0001
```
inside Docker.

Like this:
```bash
docker run --device=/dev/cu.usbserial-0001
```
That allows ROS2 container to access NodeMCU.

In Docker Desktop (IMPORTANT)

You must:

Stop container
Restart with device mapping

OR run new container like:
```bash
docker run -it \
  --device=/dev/cu.usbserial-0001 \
  -p 6080:80 \
  ghcr.io/tiryoh/ros2-desktop-vnc:humble
```