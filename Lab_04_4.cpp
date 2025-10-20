// Lab_4_4.cpp
// Ганжа Дмитро
// Лабораторна робота #4.4
// Розгалуження, задане графіком функції.
// Варіант 11

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{

    double x, R, xp, xk, dx, A, B, y, a, b, c;
    cout << "R = "; cin >> R;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << "------------------Lab 4.4--------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |"
        << setw(1) << "R = " << setprecision(2) << R << "|" << endl;
    cout << "---------------------------------------------" << endl;

    x = xp;

    // розгалуження в повній формі
    while (x <= xk) {
        if (x <= (-1 - R)) {

            y = -x - 1 - R;
        }
        else if ((-1 - R) < x && x <= -1) {

            y = sqrt(R * R - x * x - 2 * x - 1);
        }
        else if (-1 < x && x <= 1) {

            y = R;
        }
        else if (1 < x && x <= 2) {

            y = 2 * R - x - x * R + 1;
        }
        else if (x > 2) {

            y = -1;
        }
        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << y
            << "    |" << endl;
        x += dx;
    }


    return 0;
}
