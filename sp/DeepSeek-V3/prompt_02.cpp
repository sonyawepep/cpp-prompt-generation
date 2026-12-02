#include <iostream>
int main() {
    unsigned long long n;
    if (!(std::cin >> n)) { std::cout << "ERROR" << std::endl; return 0; }
    if (n > 20) { std::cout << "ERROR" << std::endl; return 0; }
    unsigned long long fact = 1;
    for (unsigned long long i = 1; i <= n; ++i) { fact *= i; }
    std::cout << fact << std::endl;
    return 0;
}