#include <iostream>
int main() {
    int n;
    std::cout << "Введите n: ";
    std::cin >> n;
    long long a = 0, b = 1;
    for (int i = 2; i <= n; ++i) {
        long long next = a + b; a = b; b = next;
    }
    if (n == 0) std::cout << 0 << std::endl;
    else std::cout << "n-е число Фибоначчи: " << b << std::endl;
    return 0;
}