#include <iostream>
#include <stdexcept>
#include <vector>

namespace {

bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    if (n == 2) {
        return true;
    }
    if (n % 2 == 0) {
        return false;
    }
    for (int d = 3; d * d <= n; d += 2) {
        if (n % d == 0) {
            return false;
        }
    }
    return true;
}

long long factorial(int n) {
    if (n < 0) {
        throw std::invalid_argument("Factorial is undefined for negative integers.");
    }
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

std::vector<long long> fibonacciSeries(int count) {
    std::vector<long long> series;
    if (count <= 0) {
        return series;
    }
    series.reserve(static_cast<std::size_t>(count));
    long long a = 0;
    long long b = 1;
    for (int i = 0; i < count; ++i) {
        series.push_back(a);
        long long next = a + b;
        a = b;
        b = next;
    }
    return series;
}

}  // namespace

int main() {
    std::cout << "Prime check (29): " << (isPrime(29) ? "Prime" : "Not prime") << '\n';
    std::cout << "Factorial (6): " << factorial(6) << '\n';
    std::cout << "GCD (48, 18): " << gcd(48, 18) << '\n';

    std::cout << "First 8 Fibonacci numbers:";
    for (long long value : fibonacciSeries(8)) {
        std::cout << ' ' << value;
    }
    std::cout << '\n';

    return 0;
}
