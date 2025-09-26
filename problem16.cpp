#include <iostream>
#include <iomanip>

int main() {
    using namespace std;

    double initialRent = 1000.0;
    double annualIncreaseRate = 0.03;
    int years = 5;

    double currentMonthlyRent = initialRent;
    double grandTotalRent = 0.0;

    cout << fixed << setprecision(2);

    for (int i = 1; i <= years; ++i) {
        if (i > 1) {
            currentMonthlyRent *= (1 + annualIncreaseRate);
        }
        double totalRentThisYear = currentMonthlyRent * 12;
        grandTotalRent += totalRentThisYear;

        cout << "Year " << i << ":" << endl;
        cout << "  Monthly Rent: $" << currentMonthlyRent << endl;
        cout << "  Total Rent for Year " << i << ": $" << totalRentThisYear << endl;
    }

    cout << "\nTotal rent for 5 years: $" << grandTotalRent << endl;

    return 0;
}