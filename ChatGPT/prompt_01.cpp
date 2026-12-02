#include <iostream>
int main(){
int n; if (!(std::cin >> n)) return 0;
unsigned long long r=1;
for(int i=1;i<=n;++i) r*=i;
std::cout<<r;
}
