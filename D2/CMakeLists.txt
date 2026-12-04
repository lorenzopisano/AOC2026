add_executable(D2
        main.cpp
)

target_link_libraries(D2 PRIVATE shared)
target_include_directories(D2 PRIVATE ../shared)