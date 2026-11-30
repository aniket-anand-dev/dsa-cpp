#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int num =47;
    // for decimal---> binary
    int sum=0;
    int k=0;
    do{
int rem = num%2;
sum = sum+rem*pow(10,k); // this is the main formula sum+= rem*pow(10,k) k++
k++;
num = num/2;
    }while(num>0);
    cout << sum;
}