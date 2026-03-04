add_executable(idcli idcli.cpp)
target_link_libraries(idcli PRIVATE instructed-decoding fmt::fmt morrisfranken::argparse)
set_target_properties(idcli PROPERTIES
    CXX_STANDARD 23
    CXX_EXTENSIONS ON
    CXX_STANDARD_REQUIRED ON
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
)
