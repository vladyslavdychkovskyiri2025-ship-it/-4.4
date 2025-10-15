// Lab_04_9.cpp
// Дичковський Владислав
// Лабораторна робота № 4.4
// Табуляція функції, заданої графіком
// Варіант 9

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double x, xp, xk, dx, y;

    cout << "xp : ";
    cin >> xp;
    cout << "xk ";
    cin >> xk;
    cout << "dx: ";
    cin >> dx;

    cout << fixed;

    cout << "\n=============================================" << endl;
    cout << "(Variant 9)" << endl;
    cout << "============================" << endl;
    cout << "|" << setw(10) << "X" << " |"
        << setw(13) << "Y" << " |" << endl;
    cout << "----------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -7)
            y = 0;
        else if (x <= -3)
            y = x + 7;
        else if (x <= -2)
            y = 4;
        else if (x <= 2)
            y = x * x;
        else if (x <= 4)
            y = 4 - x;
        else
            y = 0;

        cout << "|" << setw(10) << setprecision(3) << x
            << " |" << setw(13) << setprecision(4) << y
            << " |" << endl;

        x += dx;
    }

    cout << "----------------------------" << endl;

    return 0;
}
