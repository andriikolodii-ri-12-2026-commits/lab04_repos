// Lab_04_3.cpp
// Колодій Андрій
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами.
// Варіант 15

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double a;     // вхідний параметр
    double b;     // вхідний параметр
    double c;     // вхідний параметр
    double x;     // аргумент
    double xp;    // початок інтервалу
    double xk;    // кінець інтервалу
    double dx;    // крок
    double F;     // результат обчислення виразу

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "F" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < 0 && b != 0)
            F = -a * x * x + b;
        else
            if (x > 0 && b == 0)
                F = x / (x - c) + 5.5;
            else
                F = x / (-c);
        cout << "|" << setw(7) << setprecision(2) << x
            << "    |" << setw(10) << setprecision(3) << F
            << "     |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}