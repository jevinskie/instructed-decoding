
#undef NDEBUG
#include <cassert>

#include <filesystem>

#include <argparse/argparse.hpp>

#include <fmt/format.h>
#include <fmt/std.h>

namespace fs = std::filesystem;

struct InstructedArgs : public argparse::Args {
    std::string &anonymous = arg("an anonymous positional string argument");
    std::string &src_path  = arg("src_path", "a positional string argument");
    int &k                 = kwarg("k", "A keyworded integer value");
    float &alpha           = kwarg("a,alpha", "An optional float value").set_default(0.5f);
    bool &verbose          = flag("v,verbose", "A flag to toggle verbose");
};

int main(int argc, char **argv) {
    auto args = argparse::parse<InstructedArgs>(argc, argv);

    if (args.verbose)
        args.print(); // prints all variables

    return 0;
}
