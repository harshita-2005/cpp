#include "math_utils.h"

// Add two numbers
int add(int a, int b) {
    return a + b;
}

// Factorial (recursive)
int factorial(int n) {
    if (n < 0) throw std::invalid_argument("Negative input not allowed");
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

// Prime check
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}
