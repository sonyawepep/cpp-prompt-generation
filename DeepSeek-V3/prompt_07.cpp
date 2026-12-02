#include <iostream>
int main() {
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;
    if (n < 0) n = -n;
    int sum = 0;
    while (n > 0) { sum += n % 10; n /= 10; }
    std::cout << "Сумма цифр: " << sum << std::endl;
    return 0;
}