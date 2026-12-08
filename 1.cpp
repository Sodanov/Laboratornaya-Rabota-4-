#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    double a, x, eps;
    cout << "Введите a, x, eps (все > 0): ";
    cin >> a >> x >> eps;

    if (a <= 0 || x <= 0 || eps <= 0)
    {
        cout << "Все числа должны быть положительными" << endl;
        return 1;
    }
    double yPrev, y;   // y(i-1) и y(i)
    int i;             // номер найденного члена
    cout << setprecision(10);
    
    // 1. Цикл for
    yPrev = a;
    y = 0.5 * (yPrev + x / yPrev);              // y1
    for (i = 1; fabs(y * y - yPrev * yPrev) >= eps; i++)
    {
        yPrev = y;
        y = 0.5 * (yPrev + x / yPrev);
    }
    cout << "for:      i = " << i << ", y_i = " << y << endl;

    // 2. Цикл while
    yPrev = a;
    y = 0.5 * (yPrev + x / yPrev);              // y1
    i = 1;
    while (fabs(y * y - yPrev * yPrev) >= eps)
    {
        yPrev = y;
        y = 0.5 * (yPrev + x / yPrev);
        i++;
    }
    cout << "while:    i = " << i << ", y_i = " << y << endl;

    // 3. Цикл do-while
    y = a;                                      // y0
    i = 0;
    do
    {
        yPrev = y;
        y = 0.5 * (yPrev + x / yPrev);
        i++;
    } while (fabs(y * y - yPrev * yPrev) >= eps);
    cout << "do-while: i = " << i << ", y_i = " << y << endl;

    cout << "Для проверки: sqrt(x) = " << sqrt(x) << endl;

    return 0;
}
