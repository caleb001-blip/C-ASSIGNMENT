#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long binary;
    int decimal = 0, i = 0, remainder;

    cout << "Enter a binary number: ";
    cin >> binary;

    long long temp = binary;

    // Binary to Decimal
    while (temp != 0) {
        remainder = temp % 10;
        decimal += remainder * pow(2, i);
        temp /= 10;
        i++;
    }

    cout << "\nDecimal: " << decimal << endl;
    cout << "Hexadecimal: " << hex << decimal << endl;
    cout << "Octal: " << oct << decimal << endl;

    return 0;
}
