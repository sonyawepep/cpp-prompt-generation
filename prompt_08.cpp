#include <iostream>
int error(){std::cout<<"ERROR";return 0;}
int main(){
long long n; char extra;
if(!(std::cin>>n) || (std::cin>>extra))
    return error();
if(n< -1000000000 || n>1000000000) return error();
if(n<0) n=-n;
int sum=0;
while(n>0){sum+=n%10;n/=10;}
std::cout<<sum;
}
