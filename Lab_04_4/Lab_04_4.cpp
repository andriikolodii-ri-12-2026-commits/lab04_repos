// Lab_04_4.cpp
// Колодій Андрій
// Лабораторна робота № 4.4
// Табуляція функції, заданої графіком.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double R1;    // вхідний параметр - радіус правого (нижнього) півкола
    double R2;    // вхідний параметр - радіус лівого (верхнього) півкола
    double x;     // аргумент
    double xp;    // початок інтервалу
    double xk;    // кінець інтервалу
    double dx;    // крок
    double y;     // результат обчислення виразу

    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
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
        if (x <= -6)
            y = R2 / 2;
        else
            if (-6 < x && x <= -2 * R2)
                y = -R2 / 2 * (x + 2 * R2) / (6 - 2 * R2);
            else
                if (-2 * R2 < x && x <= 0)
                    y = sqrt(R2 * R2 - (x + R2) * (x + R2));
                else
                    if (0 < x && x <= 2 * R1)
                        y = -sqrt(R1 * R1 - (x - R1) * (x - R1));
                    else
                        y = -R1 * (x - 2 * R1);
        cout << "|" << setw(7) << setprecision(2) << x
            << "    |" << setw(10) << setprecision(3) << y
            << "     |" << endl;
        x += dx;
    }
    cout << "---------------------------" << endl;

    return 0;
}