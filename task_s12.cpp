#include <iostream>

int main() {
    int sum_0 = 0;
    int sum_1 = 0;
    int i;
    i = 0;
    while (i <= 1000) {
        if (i % 7 == 0) {
            sum_0 += i;
        }
        i += 4;
    }
    i = 1;
    while (i <= 1000) {
        if (i % 7 == 0) {
            sum_1 += i;
        }
        i += 4;
    }
    std::cout << "Sum: " << sum_0 << "  // (0 - 1000)" << std::endl;
    std::cout << "Sum: " << sum_1 << "  // (1 - 1000)" << std::endl;
    return 0;
}
