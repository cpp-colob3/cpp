#include <iostream>
#include <cmath>

double my_sin(double x) {
    double sum = 0.0;
    double term = x;
    for (int i = 0; i < 10; i++) {
        sum += term;
        term = -term * x * x / ((2 * i + 2) * (2 * i + 3));
    }
    return sum;
}
int main() {
    double x;
    if (std::cin >> x) {
        double res_my = my_sin(x);
        double res_std = std::sin(x);
        std::cout << "My:  " << res_my << std::endl;
        std::cout << "Std: " << res_std << std::endl;
        std::cout << "Diff: " << std::abs(res_my - res_std) << std::endl;
    } else {
        std::cout << "Ошибка: Вы ввели не число!" << std::endl;
    }
    return 0;
}
