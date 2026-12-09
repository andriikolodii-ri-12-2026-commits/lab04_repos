// Lab_04_7.cpp
// Колодій Андрій
// Лабораторна робота № 4.7
// Обчислення суми ряду Тейлора за допомогою ітераційних циклів
// та рекурентних співвідношень.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double xp;      // початок інтервалу
    double xk;      // кінець інтервалу
    double x;       // аргумент
    double dx;      // крок
    double eps;     // точність
    double a = 0;   // поточний доданок ряду
    double R = 0;   // коефіцієнт рекурентності
    double S = 0;   // сума ряду
    int n = 0;      // номер останнього порахованого доданка

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(5) << "x" << "      |"
        << setw(10) << "sin(x)/x" << "   |"
        << setw(7) << "S" << "       |"
        << setw(5) << "n" << "   |"
        << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        n = 0;                      // перший доданок має номер 0
        a = 1;                      // перший доданок: a0 = 1
        S = a;
        do {
            n++;
            R = -x * x / (2. * n * (2 * n + 1));  // коефіцієнт рекурентності
            a *= R;
            S += a;
        } while (abs(a) >= eps);

        cout << "|" << setw(7) << setprecision(2) << x << "    |"
            << setw(10) << setprecision(5) << sin(x) / x << "    |"
            << setw(10) << setprecision(5) << S << "    |"
            << setw(5) << n << "    |"
            << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;

    return 0;
}