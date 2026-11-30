#include <iostream>
using namespace std;
int main(){
    int x =10;
   int* ptr = &x;
   cout << ptr << endl;
   ptr++; // one time ++ means adding 4 in address
   cout << ptr;
   return 0;
}