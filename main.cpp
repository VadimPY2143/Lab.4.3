#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double a, b, c, x, xp, xk, dx, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "-----------------------------------\n";
    cout << "|" << setw(8) << "x"
         << " |" << setw(12) << "F(x)" << " |\n";
    cout << "-----------------------------------\n";

    x = xp;
    while (x <= xk)
    {
        // обчислення функції за умовами
        if (x < 0 && b != 0) {
            F = a * (x * x) - b * (x * x);
        }
        else if (x > 0 && b == 0) {
            F = (x - a) / (x - c);
        }
        else {
            F = (x + 5) / (c * (x - 10));
        }

        // вивід рядка таблиці
        cout << "|" << setw(8) << setprecision(2) << x
             << " |" << setw(12) << setprecision(4) << F << " |\n";

        x += dx; // крок
    }

    cout << "-----------------------------------\n";

    return 0;
}
