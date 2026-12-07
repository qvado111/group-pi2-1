#include <iostream>
using namespace std;

// Умножение и деление
void multiplication() {
    double a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Product: " << a * b << endl;

    if (b != 0)
        cout << "Division: " << a / b << endl;
    else
        cout << "Cannot divide by zero" << endl;
}