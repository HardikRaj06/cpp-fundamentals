#include <iostream>
#include <limits>

int main() {
    unsigned int number;
    std::cout << "Enter a non-negative integer (0-20): ";

    if (!(std::cin >> number) || number > 20) {
        std::cerr << "Please enter a whole number from 0 to 20.\n";
        return 1;
    }

    unsigned long long factorial = 1;
    for (unsigned int value = 2; value <= number; ++value) {
        if (factorial > std::numeric_limits<unsigned long long>::max() / value) {
            std::cerr << "The result is too large to represent.\n";
            return 1;
        }
        factorial *= value;
    }

    std::cout << number << "! = " << factorial << '\n';
    return 0;
}
