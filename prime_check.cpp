#include <iostream>

int main() {
    long long number;
    std::cout << "Enter an integer: ";

    if (!(std::cin >> number)) {
        std::cerr << "Please enter a valid integer.\n";
        return 1;
    }

    bool isPrime = number >= 2;
    for (long long divisor = 2; isPrime && divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            isPrime = false;
        }
    }

    if (isPrime) {
        std::cout << number << " is prime.\n";
    } else {
        std::cout << number << " is not prime.\n";
    }

    return 0;
}
