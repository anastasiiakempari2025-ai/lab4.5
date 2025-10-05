// Лабораторна робота №4.5
// Автор: Кемпа Анастасія
// Тема: Визначення попадання точки у заштриховану фігуру
// Варіант 12 (спосіб 2 — інтервал x, y ∈ [–R; R])

#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;

int main()
{
    double x, y, R;

    cout << "Enter R: ";
    cin >> R;

    srand((unsigned)time(NULL));

    // --- 1 частина: введення точок користувачем ---
    cout << "\n--- Manual input (10 points) ---\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "\nx = "; cin >> x;
        cout << "y = "; cin >> y;

        bool hit = false;

        // Верхня ліва заштрихована область
        if ((x >= -R && x <= 0 && y >= 0 && y <= R) &&
            ((x + R) * (x + R) + (y - R) * (y - R) >= R * R))
            hit = true;

        // Нижня права заштрихована область
        if ((x >= 0 && x <= R && y >= -R && y <= 0) &&
            ((x - R) * (x - R) + (y + R) * (y + R) >= R * R))
            hit = true;

        if (hit)
            cout << "Hit!\n";
        else
            cout << "Miss!\n";
    }

    cout << endl << fixed;

    // --- 2 частина: автоматичне генерування точок ---
    cout << "\n--- Random points (10 points) ---\n";
    for (int i = 0; i < 10; i++)
    {
        // Генерація випадкових координат у межах [-R; R]
        x = 2.0 * R * rand() / RAND_MAX - R;
        y = 2.0 * R * rand() / RAND_MAX - R;

        bool hit = false;

        if ((x >= -R && x <= 0 && y >= 0 && y <= R) &&
            ((x + R) * (x + R) + (y - R) * (y - R) >= R * R))
            hit = true;

        if ((x >= 0 && x <= R && y >= -R && y <= 0) &&
            ((x - R) * (x - R) + (y + R) * (y + R) >= R * R))
            hit = true;

        cout << setw(8) << setprecision(4) << x << " "
            << setw(8) << setprecision(4) << y << " "
            << (hit ? "Hit" : "Miss") << endl;
    }

    return 0;
}
