#include <iostream>
using namespace std;

int main() {
    int a = 17;
    int b = 5;

    cout << "dano: " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    int q = a / b;
    cout << "delenie bes ostatka:  a / b = " << q << endl;

    int r = a % b;
    cout << "delenie s ostatkom: a % b = " << r << endl;

    cout << "otvet: b * (a / b) + (a % b) = "
         << b * q + r << endl;

    return 0;
}
