cmake_minimum_required(VERSION 4.5)

project(leetcode)

set(SAN_FLAGS -fsanitize=address,undefined)
set(EXEC_NAME longest_common_prefix)

add_executable("${EXEC_NAME}")
target_sources("${EXEC_NAME}"
        PRIVATE
                solution.cc
                test.cc
)

target_compile_options("${EXEC_NAME}"
  PRIVATE
    -Wall -Wextra
    "${SAN_FLAGS}"
)

target_link_libraries("${EXEC_NAME}"
        PRIVATE
                criterion
)
target_link_options("${EXEC_NAME}"
  PRIVATE
    "${SAN_FLAGS}"
)
