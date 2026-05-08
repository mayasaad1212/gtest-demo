#include <string>
#include <cmath>

std::string factorize(int n) {
    std::string result;

    if (n < 2) return result;

    while (n % 2 == 0) {
        result += std::to_string(2) + " ";
        n /= 2;
    }

    for (int i = 3; i <= static_cast<int>(std::sqrt(n)); i += 2) {
        while (n % i == 0) {
            result += std::to_string(i) + " ";
            n /= i;
        }
    }

    if (n > 1) {
        result += std::to_string(n) + " ";
    }

    if (!result.empty()) {
        result.pop_back();  // remove trailing space
    }

    return result;
}
