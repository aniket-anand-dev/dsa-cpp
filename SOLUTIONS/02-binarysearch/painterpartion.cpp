#include <iostream>
#include <vector>
using namespace std;
bool isvalid(vector<int> &arr,int n,int m, int mid){
   int painter =1;
    int time =0;
    int maxtime = mid;
    for(int i=0;i<n;i++){
        if(arr[i]>maxtime) return false;
        if(time + arr[i]<=maxtime){
           time += arr[i];
        }
        else{
            time =arr[i];
            painter++;
        }
    }
    return painter>m?false:true;
}
int mintimetopaint(vector<int> &arr,int m,int n){
int ans=-1; int maxvalue=INT_MIN; int sum=0;
for(int i=0;i<n;i++){
    maxvalue= max(maxvalue,arr[i]);
}
int st = maxvalue;
for(int i=0;i<n;i++) 
sum+=arr[i];
int end = sum;
while(st<=end){
    int mid = st+(end-st)/2;
    if(m>n) return -1; // edge case
    if(isvalid(arr, n,m, mid)){ // if valid mid will move to left side
   ans = mid;
   end = mid-1;
    }
    else{ // not valid wiil move to right to find 
 st = mid+1;
    }
}
return ans;
}
int main(){
vector<int> arr = {40,30,10,20};
int n =4;
int m =2;
cout << mintimetopaint(arr,m ,n);
return 0;
}