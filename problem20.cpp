#include <iostream>
#include <cmath>

int main() {
    using namespace std;
    int i_values[] = {10000, 20000, 100000};
    for (int current_i : i_values) {
        double pi_approximation = 0.0;
        for (int k = 1; k <= current_i; ++k) {
            pi_approximation += pow(-1, k + 1) / (2.0 * k - 1);
        }
        pi_approximation *= 4;
        cout << "For i = " << current_i << ", Pi is approximately: " << pi_approximation << endl;
    }
    return 0;
}