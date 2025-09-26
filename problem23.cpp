#include <iostream>

int main() {
    using namespace std;
    int n = 0;
    long long powerOfTwo = 1;

    while (powerOfTwo < 30000) {
        n++;
        powerOfTwo *= 2;
    }

    n--;
    cout << "The largest integer n such that 2^n < 30,000 is: " << n << endl;
    return 0;
}