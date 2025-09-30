#include <iostream>
#include "Rectangle.h"
using namespace std;

int main() {
    setlocale(LC_ALL, "");

    Rectangle r1(3, 5);
    Rectangle r2(4, 4);

    cout << "Початкові прямокутники:\n";
    r1.print();
    r2.print();

    ++r1;
    cout << "Після ++ : "; r1.print();
    r1--;
    cout << "Після -- : "; r1.print();

    Rectangle r3 = r1 * 2;
    cout << "Помножений на 2: "; r3.print();

    string s = (string)r2;
    cout << "Перетворений у string: " << s << endl;

    Rectangle r4 = Rectangle::fromString("7 9");
    cout << "Зі string у Rectangle: "; r4.print();

    if (r2) cout << "r2 є квадратом\n";
    else cout << "r2 не квадрат\n";

    return 0;
}
