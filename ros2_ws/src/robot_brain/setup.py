from setuptools import find_packages, setup

package_name = 'robot_brain'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    extras_require={'test': ['pytest']},
    zip_safe=True,
    maintainer='Amer Khan',
    maintainer_email='amerkhan-dev@users.noreply.github.com',
    description='High-level control for the robot.',
    license='TODO: pick a license',
    entry_points={
        # Each node gets a line here: 'name = robot_brain.file:main'
        'console_scripts': [],
    },
)
