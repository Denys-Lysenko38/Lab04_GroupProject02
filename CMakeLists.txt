cmake_minimum_required(VERSION 3.20)
project(TestDynamicStud1 LANGUAGES CXX)
add_library(EigenTools SHARED IMPORTED GLOBAL)
set_target_properties(EigenTools PROPERTIES
  IMPORTED_IMPLIB "${CMAKE_CURRENT_SOURCE_DIR}/../Library-Build-Dynamic-2/lib/EigenTools.lib"
  IMPORTED_LOCATION "${CMAKE_CURRENT_SOURCE_DIR}/../Library-Build-Dynamic-2/bin/EigenTools.dll"
  INTERFACE_INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/../Library-Stud-2/include")
add_executable(TestDynamic main.cpp)
target_link_libraries(TestDynamic PRIVATE EigenTools)
add_custom_command(TARGET TestDynamic POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:EigenTools> $<TARGET_FILE_DIR:TestDynamic>)
add_executable(TestDynamicExplicit explicit.cpp)
add_custom_command(TARGET TestDynamicExplicit POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:EigenTools> $<TARGET_FILE_DIR:TestDynamicExplicit>)
