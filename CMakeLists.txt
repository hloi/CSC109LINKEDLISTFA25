cmake_minimum_required(VERSION 3.10)

# Set the project name
project(CSC109PROJECT)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 11)

# Include the CxxTest framework (update path as needed)
# if your cxxtest is not located in c:/cxxtest-4.4, change the path to match your cxxtest location.
include_directories(C:/cxxtest-4.4)
# if your cxxtest is not located in c:/cxxtest-4.4, change the path to match your cxxtest location.
set(CXXTEST_PYTHON_TESTGEN_EXECUTABLE c:/cxxtest-4.4/bin/cxxtestgen)

# Find CxxTest (ensure it's installed and path is correct)
find_package(CxxTest REQUIRED)

# Enable testing
enable_testing()


# Add test with CxxTest — runner.cpp will be generated
CXXTEST_ADD_TEST(unittest
    runner.cpp
    IntNode.cpp
    IntList.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/newCxxTest.h
)

# Add executable using the auto-collected files
add_executable(CSC109PROJECT
    runner.cpp
    # main.cpp
    IntNode.h
    IntNode.cpp
    IntList.h
    IntList.cpp
	newCxxTest.h
)
# do not sumbit runner.cpp and main.cpp to Web-CAT.


