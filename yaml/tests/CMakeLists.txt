include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG release-1.12.1
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(
    yaml_tests
    base_test.cpp
)

target_link_libraries(
    yaml_tests
    PRIVATE
    GTest::gtest_main
    GTest::gmock_main
)
