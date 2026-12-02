#include <iostream>
int main(){
int n; if (!(std::cin >> n)) return 0;
unsigned long long a=0,b=1;
for(int i=0;i<n;++i){auto c=a+b;a=b;b=c;}
std::cout<<a;
}
