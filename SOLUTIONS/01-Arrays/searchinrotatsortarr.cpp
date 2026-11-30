#include <iostream>
#include <vector>
using namespace std;
int search(vector<int>& A,int tar){
int st =0; int end = A.size();
while(st<=end){
    int mid = st+(end-st)/2;
    if(A[mid]==tar){
return mid;
    }
    else{
        if(A[st]<=A[mid])//means when left is sorted
        {
            if(A[st]<=tar&& A[mid]>=tar){
                end  = mid-1;
            }
            else{
                st = mid+1;
            }
        }
        else{ // when right is sorted
if(A[mid]<=tar&& tar<=A[end]){
    st = mid+1;
}
else{
    end = mid-1;
}
        }
    }
}
return -1;
}
int main(){
    vector<int> A ={3,4,5,6,7,0,1,2};
    int tar =2;
int ans = search(A,tar);
cout << ans;
return 0;
}