#include <iostream>
using namespace std;
int main(){
    int arr[] ={2,7,11,15};
    int target =13;
    // brute force application
    int sum =0;
        for(int j=i+1;j<4;j++){
            sum= arr[i]+arr[j];
            if(sum==target){
                cout << arr[i]<< " " << arr[j];
        cout << endl;
            }
    }
    // optimised application
    int sum=0;
    int j=3;
    int i=0;
   while(i<j){
    sum =arr[i]+arr[j];
    if(sum<target)
    i++;
    if(sum>target)
    j--;
    if(sum==target){
        cout << arr[i] << "," << arr[j];
        break;
    }
   }
   return 0;
}