#include <iostream>
#include <fstream>
int main() {
    std::ifstream inFile("output");
    if (!inFile.is_open()) {
        std::cout << "Не удалось открыть файл!" << std::endl;
        return 1;
    }
    int number;
    int n = 1;
    while (inFile >> number) {
        std::cout << n << ". " << number << std::endl;
        n++;
    }
    return 0;
}
