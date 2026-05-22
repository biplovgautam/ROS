from setuptools import find_packages, setup

package_name = 'my_package'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='ubuntu',
    maintainer_email='ubuntu@todo.todo',
    description='TODO: Package description',
    license='Apache-2.0',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
            'my_talker = my_package.first_pub:main',
            'my_listener = my_package.first_sub:main',
            'temperature_talker = my_package.temperature_pub:main',
            'temperature_listener = my_package.temperature_sub:main',
            'temperature_bridge = my_package.temperature_bridge:main',
            'my_service = my_package.first_service:main', # we define the excutable here
            'my_client = my_package.first_service_client:main',
            'my_interface = my_package.first_interface:main',
            'my_parameter = my_package.first_parameter:main',
            'my_action_server = my_package.first_action_server:main',
            'my_action_client = my_package.first_action_client:main',
            
        ],
    },
)
