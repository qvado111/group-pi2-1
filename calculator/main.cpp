#include <iostream>
using namespace std;

// Функции трех участников
void addition();
void multiplication();
void power();

int main() {
    int choice;

    // Главное меню
    cout << "1. Addition and subtraction" << endl;
    cout << "2. Multiplication and division" << endl;
    cout << "3. Power and square root" << endl;

    cout << "Choose: ";
    cin >> choice;

    switch (choice) {
        case 1: addition(); break;
        case 2: multiplication(); break;
        case 3: power(); break;
        default: cout << "Invalid choice";
    }

    return 0;
}