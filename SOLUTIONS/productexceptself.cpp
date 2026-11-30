#include <iostream>
using namespace std;
int main(){
     int nums[] ={1,2,3,4};
    int prefix[4];
    int suffix[4];
   prefix[0] =1;
   suffix[3] =1;
   for(int i=1;i<4;i++){
     prefix[i]= nums[i-1]*prefix[i-1];
   }
  for(int j=2;j>=0;j--){
     suffix[j] =suffix[j+1]*nums[j+1];
  }
   for(int i=0;i<4;i++){
     cout << prefix[i]*suffix[i] << " ";
   }
     return 0;
}