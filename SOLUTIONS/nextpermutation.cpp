#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int arr[] = {5,4,3,2,1};
    int n = 5; int pivot = -1;
    for(int i =n-2;i>=0;i--){ // timecomplexity will be O(n);
        if(arr[i]<arr[i+1]){
        pivot = i;
        break;
        }
    }
    if(pivot == -1){
    reverse(arr,arr+n);
}
   else{
     for(int i=n-1;i>pivot;i--){
        if(arr[i]>arr[pivot]){
        swap(arr[i],arr[pivot]);
        break;
        }
    }
    reverse(arr+(pivot+1),arr+n);
}
    for(int i = 0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}