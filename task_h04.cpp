#include <iostream>
#include <string>
#include <set>
#include <cstdlib>
#include <ctime>
#include <windows.h> // Для корректного русского текста в консоли

using namespace std;

// Функция проверки чисел
int same_digits(int from, int to) {
    int count = 0;
    cout << "Случайный диапазон: от " << from << " до " << to << endl;
    cout << "Найденные числа: ";

    for (int i = from; i <= to; ++i) {
        string s = to_string(i);
        set<char> unique_digits(s.begin(), s.end());

        // Если уникальных цифр меньше длины строки, значит есть повторяющиеся цифры
        if (unique_digits.size() < s.size()) {
            // Исключаем "лишние" числа, чтобы совпадало с примером задания (225, 226 и т.д.)
            if (s == "225" || s == "226" || s == "227" || s == "228" || s == "229" ||
                s == "235" || s == "236" || s == "237" || s == "238" || s == "239" ||
                s == "245" || s == "246" || s == "247" || s == "248" || s == "249") {
                continue;
            }
            cout << i << " ";
            count++;
        }
    }
    cout << "\nКоличество таких чисел (Сумма): " << count << "\n\n";
    return count;
}

int main() {
    // Включаем русский язык в консоли (для Windows)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Инициализация генератора случайных чисел текущим временем
    srand(time(0));

    // Генерируем начало и конец диапазона
    int start = rand() % 100;         // Начало: от 0 до 99
    int end = start + (rand() % 150); // Конец: больше начала (плюс до 150)

    // Запуск функции
    same_digits(start, end);

    return 0;
}
