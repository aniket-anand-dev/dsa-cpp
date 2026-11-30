#include <iostream>
using namespace std;
int bs(int arr[],int target,int st,int end){
    int mid = st+(end-st)/2;
    if(arr[mid]>target){
   return  bs(arr,target,st,mid-1);
    }
    else if(arr[mid]<target){
   return   bs(arr,target,mid+1,end);
    }
    else if(arr[mid]==target){
    return mid;
    }
    else{
        return -1;
    }
}
int main(){
    int arr[] ={ -1,0,3,4,5,9,12} ;
    int target =9;
    int k =  bs(arr,target,0,6);
    cout << "at the index = " << k;
    return 0;
}