#include <iostream>
#include <limits>
using namespace std;

int main() {
    double num1 = 0.0, num2 = 0.0, product = 0.0;

    cout << "Enter first number: ";
    while (!(cin >> num1)) {
        cout << "Invalid input. Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter second number: ";
    while (!(cin >> num2)) {
        cout << "Invalid input. Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    product = num1 * num2;
    cout << "Product = " << product << endl;
    return 0;
}