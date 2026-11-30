// for binary search the given array must be sorted
// time complexity = logn
#include <iostream>
using namespace std;
int main(){
    int arr[] = {-1,0,3,4,5,9,12};
    int target =0;
     int st =0;
    int end =6;
   while(st<=end){
    int mid = st+ (end-st)/2;
if(arr[mid]>target){
    end = mid-1;
}
else if(arr[mid]<target){
    st = mid+1;
}
else if(target==arr[mid]){
    cout << "found at index =" << mid;
    break;
}
else{
    cout << -1;
}
   }
   return 0;
}