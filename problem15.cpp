#include <iostream>
#include <iomanip>

int main() {
    int n;
    double sum = 0.0;

    std::cout << "Enter the number of terms (n): ";
    std::cin >> n;

    for (int i = 1; i <= n; ++i) {
        std::cout << "1/" << i;
        sum += 1.0 / i;
        if (i < n) {
            std::cout << " + ";
        }
    }

    std::cout << std::endl;
    std::cout << "The sum is " << std::fixed << std::setprecision(5) << sum << std::endl;

    return 0;
}