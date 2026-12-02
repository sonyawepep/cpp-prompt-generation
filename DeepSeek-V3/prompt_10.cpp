#include <iostream>
int main() {
    long long n;
    if (!(std::cin >> n)) { std::cout << "ERROR" << std::endl; return 0; }
    if (n % 2 == 0) { std::cout << "EVEN" << std::endl; }
    else { std::cout << "ODD" << std::endl; }
    return 0;
}