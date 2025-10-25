// Лабораторна робота 6.1
// Варіант 8 (ітераційний спосіб)

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <time.h>

using namespace std;

bool Criterion(int x)
{
    return (x % 2 == 0 && x <= 0);
}

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

int Count(int* a, const int size)
{
    int N = 0;
    for (int i = 0; i < size; i++)
        if (Criterion(a[i]))
            N++;
    return N;
}

int Sum(int* a, const int size)
{
    int S = 0;
    for (int i = 0; i < size; i++)
        if (Criterion(a[i]))
            S += a[i];
    return S;
}

void Replace(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (Criterion(a[i]))
            a[i] = 0;
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 24;
    int a[n];

    int Low = -15;
    int High = 75;

    Create(a, n, Low, High);

    cout << "First masyv:" << endl;
    Print(a, n);

    int s = Sum(a, n);
    int c = Count(a, n);

    Replace(a, n);

    cout << "\n Suma = " << s << endl;
    cout << " Kilkist = " << c << endl;

    cout << "\n Result:" << endl;
    Print(a, n);

    return 0;
}
