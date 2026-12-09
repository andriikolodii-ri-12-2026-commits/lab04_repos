// Lab_04_5.cpp
// Колодій Андрій
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

int main()
{
    double R;     // вхідний параметр - радіус
    double x;     // координата x точки ("пострілу")
    double y;     // координата y точки ("пострілу")

    cout << "R = "; cin >> R;

    srand((unsigned)time(NULL));

    // спосіб 1: 10 пострілів, координати вводяться з клавіатури
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((x >= -R && x <= 0 && y >= 0 && y <= R &&
            (x + R) * (x + R) + (y - R) * (y - R) >= R * R) ||
            (x >= 0 && y <= 0 && x * x + y * y <= R * R))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    cout << endl << fixed;

    // спосіб 2: 10 пострілів, координати випадкові з інтервалу [-R; R]
    for (int i = 0; i < 10; i++)
    {
        x = 2. * R * rand() / RAND_MAX - R;
        y = 2. * R * rand() / RAND_MAX - R;

        if ((x >= -R && x <= 0 && y >= 0 && y <= R &&
            (x + R) * (x + R) + (y - R) * (y - R) >= R * R) ||
            (x >= 0 && y <= 0 && x * x + y * y <= R * R))
            cout << setw(8) << setprecision(4) << x << "    "
            << setw(8) << setprecision(4) << y << "    " << "yes" << endl;
        else
            cout << setw(8) << setprecision(4) << x << "    "
            << setw(8) << setprecision(4) << y << "    " << "no" << endl;
    }

    return 0;
}