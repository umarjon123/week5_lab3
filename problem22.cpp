#include <iostream>
#include <iomanip>

const double KILOMETERS_PER_MILE = 1.609;

int main() {
    using namespace std;

    cout << left << setw(10) << "Miles" << "Kilometers" << endl;
    cout << "--------------------" << endl;

    for (int miles = 1; miles <= 10; ++miles) {
        double kilometers = miles * KILOMETERS_PER_MILE;
        cout << left << setw(10) << miles << fixed << setprecision(3) << kilometers << endl;
    }

    return 0;
}