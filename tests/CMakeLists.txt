find_package(GTest CONFIG REQUIRED)
include(GoogleTest)

add_executable(example_tests
    StrUtilTest.cpp
)

target_link_libraries(example_tests
PRIVATE
    project_core
    GTest::gtest_main
)

gtest_discover_tests(example_tests)
