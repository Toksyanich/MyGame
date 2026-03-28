add_executable(MyGame
    "src/MyGame.cpp"
    "src/engine/application.cpp" 
    "src/engine/application.h" "src/engine/ui_elements.cpp" "src/engine/ui_elements.h")

set_property(TARGET MyGame PROPERTY CXX_STANDARD 20)

file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/src/assets DESTINATION ${CMAKE_BINARY_DIR})

find_package(SDL3 CONFIG REQUIRED)
find_package(glad CONFIG REQUIRED)
find_package(SDL3_ttf REQUIRED)
find_package(OpenGL REQUIRED)

target_link_libraries(MyGame PRIVATE
    SDL3::SDL3
    SDL3_ttf::SDL3_ttf
    glad::glad
    OpenGL::GL
)