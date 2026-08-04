from setuptools import find_packages
from setuptools import setup

setup(
    name='damiao_imu',
    version='1.0.0',
    packages=find_packages(
        include=('damiao_imu', 'damiao_imu.*')),
)
