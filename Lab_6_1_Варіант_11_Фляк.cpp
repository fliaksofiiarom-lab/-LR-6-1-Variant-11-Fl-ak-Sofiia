// Lab_6_1.cpp
// Фляк Софія Романівна
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом.
// Варіант 11

#include <iostream>
#include <Windows.h>

using namespace std;

void create(int a[], const int n) {
    for (int i = 0; i < n; i++)
        a[i] = -35 + rand() % 61;
}

void print(int a[], const int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int sum_iter(int a[], const int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        if (!(a[i] % 2 == 0 || i % 13 == 0))
            s += a[i];
    return s;
}

int sum_rec(int a[], const int n, int i) {
    if (i >= n) return 0;
    int add = (!(a[i] % 2 == 0 || i % 13 == 0)) ? a[i] : 0;
    return add + sum_rec(a, n, i + 1);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int n = 27;
    int c[n];

    create(c, n);
    print(c, n);

    cout << "Сума (ітераційно) = " << sum_iter(c, n) << endl;
    cout << "Сума (рекурсивно) = " << sum_rec(c, n, 0) << endl;

    cin.get();
    return 0;
}
