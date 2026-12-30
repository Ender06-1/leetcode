cmake_minimum_required(VERSION 4.5)

project(leetcode)

add_executable(palindrome_number)
target_sources(palindrome_number
        PRIVATE
                solution.cc
                test.cc
)
target_link_libraries(palindrome_number
        PRIVATE
                criterion
)
