#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isvalid(vector<int> &arr,int n,int m,int mid){
    int maxpagesallocated = mid;
int pages = 0; int student = 1;
for(int i =0;i<n;i++){
    if(arr[i]>maxpagesallocated){ // edge case
        return false;
    }
    if(pages+arr[i]<=maxpagesallocated){
        pages+=arr[i];
    }
    else{
        pages = arr[i];
        student++;
    }
}
return student>m?false:true;
}
int allocationbooks(vector<int> &arr,int n,int m){
    int sum=0; int ans = -1;
for(int i=0;i<n;i++)
sum+=arr[i];
int maxvalue = INT_MIN; int end = sum;
for(int i=0;i<n;i++)
maxvalue = max(maxvalue,arr[i]);
int st = maxvalue;
while(st<=end){
if(m>n) return -1; 
    int mid = st+(end-st)/2;
    if (isvalid(arr, n,m, mid)){ // valid case so will use binary search and move left
ans = mid;
end = mid-1;
    }
    else{ // means it is not valid so will move to the right side 
   st = mid+1;
    }
}
return ans;
}
int main(){
    vector<int> arr = {15,17,20};
    int n =3;
    int m=2;
    cout << allocationbooks(arr,n,m);
    return 0 ;
}