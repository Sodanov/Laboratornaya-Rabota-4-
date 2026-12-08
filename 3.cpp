#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    long long N, n, rev = 0;
    int d;

    cout << "Введите натуральное N: ";
    cin >> N;

    if (N <= 0)
    {
        cout << "N должно быть натуральным числом" << endl;
        return 1;
    }

    n = N;
    while (n > 0)
    {
        d = n % 10;             
        rev = rev * 10 + d;     
        n = n / 10;             
    }

    cout << "Число " << N << " с обратным порядком цифр: " << rev << endl;

    return 0;
}
