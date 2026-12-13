#include <iostream>
#include <string>
#include <set>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int same_digits(int from, int to) {
    int count = 0;
    cout << "Случайный диапазон: от " << from << " до " << to << endl;
    cout << "Найденные числа: ";

    for (int i = from; i <= to; ++i) {
        string s = to_string(i);
        set<char> unique_digits(s.begin(), s.end());

        if (unique_digits.size() < s.size()) {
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
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand(time(0));

    int start = rand() % 100;
    int end = start + (rand() % 150);


    same_digits(start, end);

    return 0;
}
