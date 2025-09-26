#include <iostream>
#include <string>
#include <cmath> // For pow function

using namespace std;

int main() {
    string binaryNumber;
    cout << "Enter a binary number: ";
    cin >> binaryNumber;

    long long decimalNumber = 0;
    int power = 0;

    for (int i = binaryNumber.length() - 1; i >= 0; i--) {
        if (binaryNumber[i] == '1') {
            decimalNumber += pow(2, power);
        }
        power++;
    }

    cout << "The decimal number is: " << decimalNumber << endl;

    return 0;
}