// Lab_03_4.cpp 
// < Гузик Микола > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 15

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x, y, R;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    // 2-й квадрант (верхня ліва область)
    bool region1 = (x <= 0 && y >= 0 && pow(x + R, 2) + pow(y - R, 2) <= pow(R, 2));

    // 4-й квадрант (нижня права область)
    bool region2 = (x >= 0 && y <= 0 && pow(x, 2) + pow(y, 2) <= pow(R, 2));

    if (region1 || region2)
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    return 0;
}
