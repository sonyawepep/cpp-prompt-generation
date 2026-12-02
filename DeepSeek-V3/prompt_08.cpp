#include <iostream>
int main() {
    long long n;
    if (!(std::cin >> n)) { std::cout << "ERROR" << std::endl; return 0; }
    if (n < -1000000000 || n > 1000000000) { std::cout << "ERROR" << std::endl; return 0; }
    if (n < 0) { n = -n; }
    long long sum = 0;
    while (n > 0) { sum += n % 10; n /= 10; }
    std::cout << sum << std::endl;
    return 0;
}