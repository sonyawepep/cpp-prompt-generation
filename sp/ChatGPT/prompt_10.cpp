#include <iostream>
int error(){std::cout<<"ERROR";return 0;}
int main(){
long long n; char extra;
if(!(std::cin>>n) || (std::cin>>extra))
    return error();
if(n%2==0) std::cout<<"EVEN";
else std::cout<<"ODD";
}
