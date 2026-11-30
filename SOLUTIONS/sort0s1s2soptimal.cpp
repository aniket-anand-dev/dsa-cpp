#include <iostream>
using namespace std;
int main(){
    int arr[] = {2,0,2,1,1,0,1,2,0,0};
    int n = 10;
    // DUTCH NATIONAL FLAG ALGORITHM
    int mid = 0; int high = n-1; int low = 0;
    while(mid<=high){
if(arr[mid]==0) // case for 0 it will be swap from low
{
    swap(arr[mid],arr[low]);
    low++;
    mid++;
}
else if(arr[mid]==1) // case for 1 it will be in that position only because it would be continuous to the 1s series
mid++;
else{ // case of 2 means it will be swaped with high and the intial high position will be decreased 
swap(arr[mid],arr[high]);
high--;
}
    }
    for(int i = 0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;

}