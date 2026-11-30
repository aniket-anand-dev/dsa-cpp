#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
double pow(double x,int n){
double ans = 1;
bool neg = n<0;
long long m=llabs((long long) n);
while(m>0){
    if(m%2==1)
    {
        ans = ans*x;
    }
    x = x*x;
     m= m/2;
}
return neg?1/ans:ans;
}
int main(){
   double r1 = pow(2,5);
   double r2 = pow(2,-3);
   cout << r1  << "," << r2;
     return 0;
}