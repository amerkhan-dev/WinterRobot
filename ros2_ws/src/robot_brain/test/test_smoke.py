"""A placeholder test that only proves the test setup works.

Replace it with the first real test (state machine).
"""

# Load our package. If it's broken or not installed, the test fails right here.
import robot_brain


# pytest runs every function whose name starts with "test_".
def test_package_imports():
    # assert fails the test if what follows is False.
    # __name__ is the package's own name, which Python sets by itself.
    assert robot_brain.__name__ == 'robot_brain'
