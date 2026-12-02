#include <iostream>
int main() {
    unsigned long long n;
    if (!(std::cin >> n)) { std::cout << "ERROR" << std::endl; return 0; }
    if (n > 93) { std::cout << "ERROR" << std::endl; return 0; }
    unsigned long long a = 0, b = 1, next;
    if (n == 0) { std::cout << a << std::endl; return 0; }
    if (n == 1) { std::cout << b << std::endl; return 0; }
    for (unsigned long long i = 2; i <= n; ++i) {
        next = a + b; a = b; b = next;
    }
    std::cout << b << std::endl;
    return 0;
}