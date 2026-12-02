#include <iostream>
int error(){std::cout<<"ERROR";return 0;}
int main(){
long long n; char extra;
if(!(std::cin>>n) || (std::cin>>extra))
    return error();
if(n< -1000000 || n>1000000) return error();
bool prime=n>=2;
for(long long i=2;i<=n/i;++i)
    if(n%i==0){prime=false;break;}
std::cout<<(prime?"YES":"NO");
}
