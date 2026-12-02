#include <iostream>
int error(){std::cout<<"ERROR";return 0;}
int main(){
long long n; char extra;
if(!(std::cin>>n) || (std::cin>>extra))
    return error();
if(n<0 || n>20) return error();
unsigned long long r=1;
for(int i=1;i<=n;++i) r*=i;
std::cout<<r;
}
