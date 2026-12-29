cmake_minimum_required(VERSION 4.5)

project(leetcode)

add_executable(two_sum)
target_sources(two_sum
        PRIVATE
                solution.cc
                test.cc
)
target_link_libraries(two_sum
        PRIVATE
                criterion
)
target_compile_features(two_sum
        PRIVATE
                cxx_std_20
)
