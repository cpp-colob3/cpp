#include <iostream>
#include <string>
int main() {
    std::string digits[10] = {
        "Ноль",
        "Один",
        "Два",
        "Три",
        "Четыре",
        "Пять",
        "Шесть",
        "Семь",
        "Восемь",
        "Девять"
    };
    int num;
    std::cout << "Введите цифру от 0 до 9: ";
    std::cin >> num;
    if (num >= 0 && num <= 9) {
        std::cout << digits[num] << std::endl;
    } else {
        std::cout << "Ошибка: нужно ввести число от 0 до 9!" << std::endl;
    }
    return 0;
}
