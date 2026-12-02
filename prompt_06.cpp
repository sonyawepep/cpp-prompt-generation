#include <iostream>
#include <cmath>
int main() {
    long long n;
    if (!(std::cin >> n)) { std::cout << "ERROR" << std::endl; return 0; }
    if (n < -1000000 || n > 1000000) { std::cout << "ERROR" << std::endl; return 0; }
    if (n <= 1) { std::cout << "NO" << std::endl; return 0; }
    bool is_prime = true;
    for (long long i = 2; i <= n / 2; ++i) {
        if (n % i == 0) { is_prime = false; break; }
    }
    if (is_prime) { std::cout << "YES" << std::endl; }
    else { std::cout << "NO" << std::endl; }
    return 0;
}