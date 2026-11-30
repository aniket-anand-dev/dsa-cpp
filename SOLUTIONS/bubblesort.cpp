#include <iostream>
using namespace std;
void bubblesort(int arr[],int n){
    bool isSwap = false;
     for(int i = 0;i<n-1;i++){
        for(int j = 0;j<=n-1-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j+1],arr[j]);
                isSwap = true;
            }
        }
    }
    if(isSwap==false)
    return;
    for(int i = 0;i<n;i++)
    cout << arr[i] << " ";
    
}
int main(){
    int arr[] = {4,1,5,2,3};
    int n =5;
    bubblesort(arr,n);
    return 0;
}
