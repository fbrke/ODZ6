#include <iostream>
#include <cmath>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    double N, D, eps;

    cout << "Введите N: ";
    cin >> N;
    cout << "Введите D (D != 0): ";
    cin >> D;
    cout << "Введите eps (0 < eps < 1): ";
    cin >> eps;

    if (D == 0) {
        cout << "Ошибка: деление на ноль" << endl;
        return 1;
    }

    double x = 1.0;   
    if (fabs(D) < 1.0)
        x = 1.0;

    double x1;

    do {
        x1 = x * (2.0 - D * x);
        if (fabs(x1 - x) < eps)
            break;
        x = x1;
    } while (true);

    double result = N * x1;

    cout << result << endl;

    return 0;
}