#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    double x, t, s;
    int N, k, type;

    cout << "Введите x: ";
    cin >> x;
    cout << "Введите N - номер последнего слагаемого (N >= 1): ";
    cin >> N;
    cout << "Выберите цикл (1 - for, 2 - while, 3 - do-while): ";
    cin >> type;

    if (N < 1)
    {
        cout << "N должно быть не меньше 1" << endl;
        return 1;
    }

    t = 1;   // слагаемое при n = 0
    s = 1;   // сумма пока одно слагаемого

    switch (type)
    {
    case 1:
        for (k = 1; k <= N; k++)
        {
            t = -t * x * x / ((2.0 * k - 1) * (2.0 * k));
            s = s + t;
        }
        break;
    case 2:
        k = 1;
        while (k <= N)
        {
            t = -t * x * x / ((2.0 * k - 1) * (2.0 * k));
            s = s + t;
            k++;
        }
        break;
    case 3:
        k = 1;
        do
        {
            t = -t * x * x / ((2.0 * k - 1) * (2.0 * k));
            s = s + t;
            k++;
        } while (k <= N);
        break;
    default:
        cout << "Неверный выбор цикла" << endl;
        return 1;
    }

    cout << fixed << setprecision(10);
    cout << "S(x) = " << s << endl;
    cout << "Y(x) = cos(x) = " << cos(x) << endl;
    cout << scientific << setprecision(3);
    cout << "Разность |S(x) - Y(x)| = " << fabs(s - cos(x)) << endl;

    return 0;
}
