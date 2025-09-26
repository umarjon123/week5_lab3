#include <iostream>

int main() {
    int height;
    std::cout << "Input: ";
    std::cin >> height;

    if (height == 0) {
        std::cout << "Output: The depth is 0" << std::endl;
        return 0;
    }

    std::cout << "Output:" << std::endl;
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            std::cout << i;
        }
        std::cout << std::endl;
    }

    return 0;
}