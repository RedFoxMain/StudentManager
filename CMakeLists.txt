cmake_minimum_required (VERSION 3.8)
set(CMAKE_CXX_STANDARD 20)

project ("StudentManager")

set(
	INCLUDE_FILES
	"include/MarksManager.h"
	"include/StudentManager.h"
)

set(
	SRC_FILES 
	"src/main.cpp"
	"src/MarksManger.cpp"
	"src/StudentManager.cpp"
)

add_executable(${PROJECT_NAME} ${SRC_FILES} ${INCLUDE_FILES})