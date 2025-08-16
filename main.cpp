#include <iostream>
#include "string_utils.h"
#include "math_utils.h"

int main() {
    std::string input = "hello";
    std::cout << "Fancy transform: " << fancyTransform(input) << std::endl;

    std::cout << "Factorial(5): " << factorial(5) << std::endl;
    std::cout << "IsPrime(7): " << isPrime(7) << std::endl;

    return 0;
}
