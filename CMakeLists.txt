cmake_minimum_required(VERSION 4.0)
project(KTRiumOxide)

set(CMAKE_CXX_STANDARD 20)

add_executable(KTRiumOxide main.cpp)
target_link_libraries(KTRiumOxide ctru m)

ctr_create_3dsx(KTRiumOxide)