from setuptools import find_packages
from setuptools import setup

setup(
    name='asystr2_interface',
    version='1.0.0',
    packages=find_packages(
        include=('asystr2_interface', 'asystr2_interface.*')),
)
