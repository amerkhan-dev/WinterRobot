"""Tells Python and ROS 2 how to install this package. colcon build runs it."""

# setup() does the installing. find_packages() finds our Python code folders.
from setuptools import find_packages, setup

# The name is used several times below, so it's stored once here.
package_name = 'robot_brain'

setup(
    name=package_name,
    # Keep this the same as the version in package.xml.
    version='0.0.0',
    # Install every folder that has an __init__.py, except the tests.
    packages=find_packages(exclude=['test']),
    # Extra files to install. Each entry is (where it goes, [files to copy]).
    data_files=[
        # An empty marker file. Its name is how ROS 2 finds out the package exists.
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        # A copy of package.xml, so ROS 2 can read the package's details later.
        ('share/' + package_name, ['package.xml']),
    ],
    # Python packages needed for this one to install.
    install_requires=['setuptools'],
    # Needed only for tests. This is also how colcon knows to use pytest.
    extras_require={'test': ['pytest']},
    # Says the package would still work from inside a zip file. Standard in ROS 2.
    zip_safe=True,
    # The same details as in package.xml.
    maintainer='Amer Khan',
    maintainer_email='amerkhan-dev@users.noreply.github.com',
    description='High-level control for the robot.',
    license='TODO: pick a license',
    # The programs this package provides.
    entry_points={
        # Each node gets a line here: 'name = robot_brain.file:main'
        # Then `ros2 run robot_brain name` calls main() in that file.
        # Empty for now, because there are no nodes yet.
        'console_scripts': [],
    },
)
