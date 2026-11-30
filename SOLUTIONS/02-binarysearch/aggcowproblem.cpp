#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int ispossible(vector<int> &arr,int n,int c,int mid){
   int cow =1; int lastpos = arr[0];
for(int i=0;i<n;i++){
    if((arr[i]-lastpos)>=mid){
        lastpos = arr[i];
        cow++;
    }
    if(cow==c)
return true;
}
return false;
}
int maxminimumdistance(vector<int> &arr,int n, int c){
     sort(arr.begin(),arr.end());
int st = 1; int ans =-1;
int end = arr[n-1]-arr[0];
while (st<=end)
{
    int mid =st+ (end-st)/2;
    if(ispossible(arr, n,c,mid)){ // that the three cow can be placed in that dis
 ans = mid;
 st = mid+1;
}
else{
    end =mid-1;
}
}
return ans;
}
int main(){
    vector<int> arr ={1,2,8,4,9};
    int c = 3;
    int n =5;
    cout << maxminimumdistance(arr,n,c);
    return 0;
}