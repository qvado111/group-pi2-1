#include <iostream>
#include <cmath>
using namespace std;

// Возведение в квадрат и извлечение корня
void power() {
    double a;

    cout << "Enter a number: ";
    cin >> a;

    cout << "Square: " << pow(a, 2) << endl;

    if (a >= 0)
        cout << "Square root: " << sqrt(a) << endl;
    else
        cout << "Invalid number" << endl;
}