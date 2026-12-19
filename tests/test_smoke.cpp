#include "linalg/linalg.hpp"

#include <iostream>
#include <string_view>

static_assert(__cplusplus >= 202002L, "C++20 required");

int main() {
    constexpr std::string_view expected{"0.1.0"};
    const std::string_view actual{linalg::version()};

    if (actual != expected) {
        std::cerr << "Version mismatch: " << actual << '\n';
        return 1;
    }

    std::cout << "Smoke test passed (" << actual << ")\n";
    return 0;
}
