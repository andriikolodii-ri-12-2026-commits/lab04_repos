// Lab_04_1.cpp
// Колодій Андрій
// Лабораторна робота № 4.1
// Цикли.
// Варіант 15

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int N;        // вхідний параметр - верхня межа добутку
    int k;        // параметр циклу
    double P;     // результат - добуток

    cout << "N = "; cin >> N;

    // спосіб 1: while
    P = 1;
    k = 1;
    while (k <= N)
    {
        P *= 1. * k * k / (N * N) * cos(1. * N * N / (k * k));
        k++;
    }
    cout << P << endl;

    // спосіб 2: do...while
    P = 1;
    k = 1;
    do {
        P *= 1. * k * k / (N * N) * cos(1. * N * N / (k * k));
        k++;
    } while (k <= N);
    cout << P << endl;

    // спосіб 3: for з k++
    P = 1;
    for (k = 1; k <= N; k++)
    {
        P *= 1. * k * k / (N * N) * cos(1. * N * N / (k * k));
    }
    cout << P << endl;

    // спосіб 4: for з k--
    P = 1;
    for (k = N; k >= 1; k--)
    {
        P *= 1. * k * k / (N * N) * cos(1. * N * N / (k * k));
    }
    cout << P << endl;

    return 0;
}