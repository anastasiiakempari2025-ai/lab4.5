// Lab_04.5.cpp
// Кемпа Анастасія
// Лабораторна робота №4.5
// Перевірка попадання точки у фігуру
// Варіант 12

#include <iostream>
#include <iomanip>
#include <ctime>
#include <cmath>
using namespace std;

int main()
{
    double x, y, R;
    double A = -5, B = 5; // інтервал для випадкових координат

    cout << "R = ";
    cin >> R;

    srand((unsigned)time(NULL));

    // --- 1 спосіб: координати вводяться з клавіатури ---
    cout << "\n=== 1 спосіб (ввід координат вручну) ===\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "\nx = "; cin >> x;
        cout << "y = "; cin >> y;

        // Умова попадання у зафарбовану область
        if (
            (x >= -R && x <= 0 && y >= 0 && y <= R) ||                      // Прямокутник зліва
            ((x + R) * (x + R) + (y - R) * (y - R) <= R * R) ||                // Коло (верхня частина)
            (x >= 0 && x <= R && y <= 0 && y >= -R)                        // Прямокутник справа
            )
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    // --- 2 спосіб: координати генеруються випадково ---
    cout << "\n=== 2 спосіб (випадкові координати) ===\n";
    cout << fixed;

    for (int i = 0; i < 10; i++)
    {
        x = A + (B - A) * rand() / RAND_MAX;
        y = A + (B - A) * rand() / RAND_MAX;

        if (
            (x >= -R && x <= 0 && y >= 0 && y <= R) ||
            ((x + R) * (x + R) + (y - R) * (y - R) <= R * R) ||
            (x >= 0 && x <= R && y <= 0 && y >= -R)
            )
            cout << setw(8) << setprecision(3) << x << " "
            << setw(8) << setprecision(3) << y << " " << "yes" << endl;
        else
            cout << setw(8) << setprecision(3) << x << " "
            << setw(8) << setprecision(3) << y << " " << "no" << endl;
    }

    return 0;
}
