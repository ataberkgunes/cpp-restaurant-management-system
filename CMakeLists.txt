cmake_minimum_required(VERSION 3.16)
project(RestaurantManagementSystem LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
add_library(restaurant_core
    src/customer.cpp src/deliveryperson.cpp src/drinkitem.cpp
    src/employee.cpp src/fooditem.cpp src/manager.cpp
    src/menuitem.cpp src/order.cpp src/restaurant.cpp src/user.cpp
)
target_include_directories(restaurant_core PUBLIC include)
add_executable(restaurant_app src/main.cpp)
target_link_libraries(restaurant_app PRIVATE restaurant_core)
include(CTest)
if(BUILD_TESTING)
    add_executable(restaurant_tests tests/restaurant_tests.cpp)
    target_link_libraries(restaurant_tests PRIVATE restaurant_core)
    add_test(NAME restaurant_tests COMMAND restaurant_tests)
endif()
