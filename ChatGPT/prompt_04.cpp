#include <iostream>
int error(){std::cout<<"ERROR";return 0;}
int main(){
long long n; char extra;
if(!(std::cin>>n) || (std::cin>>extra))
    return error();
if(n<0 || n>93) return error();
unsigned long long a=0,b=1;
if(n==0){std::cout<<0;return 0;}
for(int i=1;i<n;++i){auto c=a+b;a=b;b=c;}
std::cout<<b;
}
