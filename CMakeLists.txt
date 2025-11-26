cmake_minimum_required(VERSION 3.20.0)

# Load Zephyr SDK
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})

project(template_nrf)

# Include the source folder
add_subdirectory(src)