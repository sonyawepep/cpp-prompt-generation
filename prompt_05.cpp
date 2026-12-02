#include <iostream>
int main(){
int n; if (!(std::cin >> n)) return 0;
bool prime=n>=2;
for(int i=2;i<n;++i)
    if(n%i==0){prime=false;break;}
std::cout<<(prime?"YES":"NO");
}
