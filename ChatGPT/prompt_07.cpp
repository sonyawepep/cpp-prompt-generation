#include <iostream>
int main(){
int n; if (!(std::cin >> n)) return 0;
int sum=0;
while(n>0){sum+=n%10;n/=10;}
std::cout<<sum;
}
