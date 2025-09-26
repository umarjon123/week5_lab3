#include <iostream>
#include <iomanip>

int main() {
    int positiveCount = 0;
    int negativeCount = 0;
    int totalSum = 0;
    int inputNum;

    std::cout << "Enter an integer, the input ends if it is 0: ";

    do {
        std::cin >> inputNum;
        if (inputNum > 0) {
            positiveCount++;
            totalSum += inputNum;
        } else if (inputNum < 0) {
            negativeCount++;
            totalSum += inputNum;
        }
    } while (inputNum != 0);


    double average = 0.0;
    int totalNumbers = positiveCount + negativeCount;
    if (totalNumbers > 0) {
        average = static_cast<double>(totalSum) / totalNumbers;
    }

    std::cout << "The number of positives is " << positiveCount << std::endl;
    std::cout << "The number of negatives is " << negativeCount << std::endl;
    std::cout << "The total is " << totalSum << std::endl;
    std::cout << "The average is " << std::fixed << std::setprecision(2) << average << std::endl;

    return 0;
}
