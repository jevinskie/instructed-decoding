
#undef NDEBUG
#include <cassert>

#include <filesystem>

#include <fmt/format.h>
#include <fmt/std.h>

namespace fs = std::filesystem;

int main(int argc, char **argv) {
    try {
        return 0;
    } catch (const std::exception &e) {
        fmt::print("{}\n", e);
        fmt::print("{}\n", e.what());
        return 1;
    }
}
