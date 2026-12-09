// Lab_04_2.cpp
// Колодій Андрій
// Лабораторна робота № 4.2
// Табуляція функції, заданої формулою: функція однієї змінної.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x;     // аргумент
    double xp;    // початок інтервалу
    double xk;    // кінець інтервалу
    double dx;    // крок
    double A;     // проміжний результат - функціонально стала частина виразу
    double B;     // проміжний результат - функціонально змінна частина виразу
    double y;     // результат обчислення виразу

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        A = x * x * x + 2;
        if (x < 4)
            B = 5 * pow(x, 8) + pow(x, 6) - x * x + 3;
        else
            if (x >= 7)
                B = log10(2 * x + exp(5 * x + 5));
            else
                B = atan(fabs((x + 3) / 2)) + 7 * x;
        y = A + B;
        cout << "|" << setw(7) << setprecision(2) << x
            << "    |" << setw(10) << setprecision(3) << y
            << "     |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}