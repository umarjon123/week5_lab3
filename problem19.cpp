#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    cout << "Smallest factors of " << n << " are: ";


    while (n % 2 == 0) {
        cout << 2 << " ";
        n /= 2;
    }


    for (int i = 3; i * i <= n; i = i + 2) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }


    if (n > 1) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}