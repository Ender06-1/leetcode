cmake_minimum_required(VERSION 4.5)

project(leetcode)

set(PALINDROME_NUMBER_SAN -fsanitize=address,undefined)

add_executable(palindrome_number)
target_sources(palindrome_number
        PRIVATE
                solution.cc
                test.cc
)

target_compile_options(palindrome_number
  PRIVATE
    -Wall -Wextra
    "${PALINDROME_NUMBER_SAN}"
)

target_link_libraries(palindrome_number
        PRIVATE
                criterion
)
target_link_options(palindrome_number
  PRIVATE
    "${PALINDROME_NUMBER_SAN}"
)
