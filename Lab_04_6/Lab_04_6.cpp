// Lab_04_6.cpp
// Колодій Андрій
// Лабораторна робота № 4.6
// Вкладені цикли.
// Варіант 15

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double S;     // результат - подвійна сума
    int n;        // параметр зовнішнього циклу
    int k;        // параметр внутрішнього циклу

    // спосіб 1: while
    S = 0;
    n = 1;
    while (n <= 18)
    {
        k = n;
        while (k <= 20)
        {
            S += sqrt(fabs(1 - 1. * k / n)) / (2. * n * n + k * k);
            k++;
        }
        n++;
    }
    cout << S << endl;

    // спосіб 2: do...while
    S = 0;
    n = 1;
    do {
        k = n;
        do {
            S += sqrt(fabs(1 - 1. * k / n)) / (2. * n * n + k * k);
            k++;
        } while (k <= 20);
        n++;
    } while (n <= 18);
    cout << S << endl;

    // спосіб 3: for з n++ та k++
    S = 0;
    for (n = 1; n <= 18; n++)
    {
        for (k = n; k <= 20; k++)
        {
            S += sqrt(fabs(1 - 1. * k / n)) / (2. * n * n + k * k);
        }
    }
    cout << S << endl;

    // спосіб 4: for з n-- та k--
    S = 0;
    for (n = 18; n >= 1; n--)
    {
        for (k = 20; k >= n; k--)
        {
            S += sqrt(fabs(1 - 1. * k / n)) / (2. * n * n + k * k);
        }
    }
    cout << S << endl;

    return 0;
}