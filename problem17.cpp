#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    int sum = 0;
    int tempNumber = number;
    while (tempNumber != 0) {
        int digit = tempNumber % 10;
        sum += digit;
        tempNumber /= 10;
    }

    cout << "The sum of digits is: " << sum << endl;
    return 0;
}