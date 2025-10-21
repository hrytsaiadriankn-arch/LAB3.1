// Lab_03
// <Грицай Адріан >
// Лабораторна робота № 3.1
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 14
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y1, y2;
    cout << "Введіть значення x: ";
    cin >> x;

    //1) Скорочена форма розгалуження
    y1 = fabs(4 * x - 1) +
        (x < 0 ? pow(x, 2) - 2 * x :
            (x < 3 ? atan((exp(x) + 1) / 8.0) :
                pow(x, 4) + exp(x + 3)));

    //2) Повна форма розгалуження
    double part;
    if (x < 0)
        part = pow(x, 2) - 2 * x;
    else if (x < 3)
        part = atan((exp(x) + 1) / 8.0);
    else
        part = pow(x, 4) + exp(x + 3);

    y2 = fabs(4 * x - 1) + part;

    //Вивід результатів
    cout << "Результат (скорочена форма): y1 = " << y1 << endl;
    cout << "Результат (повна форма):     y2 = " << y2 << endl;

    return 0;
}
