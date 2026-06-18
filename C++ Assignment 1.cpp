#include <iostream>

using namespace std;

int main() {
    int num1, num2;

    // Input two integers
    cout << "Enter first integer: ";
    cin >> num1;

    cout << "Enter second integer: ";
    cin >> num2;

    // Calculate and display results
    cout << "\nSum = " << num1 + num2 << endl;
    cout << "Difference = " << num1 - num2 << endl;
    cout << "Product = " << num1 * num2 << endl;

    if (num2 != 0) {
        cout << "Quotient = " << (double)num1 / num2 << endl;
    } else {
        cout << "Quotient = Undefined (cannot divide by zero)" << endl;
    }

    return 0;
}
