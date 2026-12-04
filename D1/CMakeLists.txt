add_executable(D1
        main.cpp
)

target_link_libraries(D1 PRIVATE shared)
target_include_directories(D1 PRIVATE ../shared)