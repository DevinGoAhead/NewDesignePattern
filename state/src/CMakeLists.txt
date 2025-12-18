add_library(State State.cpp Gumball.cpp)
target_include_directories(State PUBLIC
    ${PROJECT_SOURCE_DIR}/state/include    
)