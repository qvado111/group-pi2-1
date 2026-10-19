#include <iostream>
using namespace std;

int main() {
    unsigned int number;

    cout << "Enter a number: ";
    cin >> number;

    const unsigned int READ = 1;
    const unsigned int WRITE = 2;
    const unsigned int EXECUTE = 4;
    const unsigned int DELETE = 8;

    const unsigned int READ_WRITE = READ | WRITE;
    const unsigned int READ_EXECUTE = READ | EXECUTE;
    const unsigned int ALL = READ | WRITE | EXECUTE | DELETE;

    cout << "\nFlags:\n";

    if (number & READ) cout << "READ ON\n";
    if (number & WRITE) cout << "WRITE ON\n";
    if (number & EXECUTE) cout << "EXECUTE ON\n";
    if (number & DELETE) cout << "DELETE ON\n";

    cout << "\nCombined flags:\n";

    if ((number & READ_WRITE) == READ_WRITE)
        cout << "READ_WRITE ON\n";

    if ((number & READ_EXECUTE) == READ_EXECUTE)
        cout << "READ_EXECUTE ON\n";

    if ((number & ALL) == ALL)
        cout << "ALL ON\n";

    cout << "\nBitwise operations:\n";
    cout << "OR: " << (READ | WRITE) << endl;
    cout << "AND: " << (READ & WRITE) << endl;
    cout << "XOR: " << (READ ^ WRITE) << endl;
    cout << "Left shift: " << (READ << 1) << endl;
    cout << "Right shift: " << (WRITE >> 1) << endl;

    return 0;
}