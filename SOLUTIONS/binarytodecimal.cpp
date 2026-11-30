  #include <iostream>
  #include<cmath>
  using namespace std;
  int main(){
int binary = 100011;
int sum =0;
int k=0;
do{
    int digit = binary%10;
    sum += digit*pow(2,k);
    k++;
    binary = binary/10;
}while(binary>0);
cout << sum;
return 0;
  }