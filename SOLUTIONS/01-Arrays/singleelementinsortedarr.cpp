#include <iostream>
#include <vector>
using namespace std;
int singlelementinsortedarray(vector<int>& a){\
    int n = a.size();
    int st = 0; int end = a.size()-1;
    while(st<=end){
        int mid = st +(end-st)/2;
        if(mid==0&& a[0]!=a[1]) return a[0];
        if(mid==n-1&& a[n]!=a[n-1]) return a[n-1];
        if(n==1) return a[0];
        if(a[mid-1]!=a[mid]&& a[mid]!=a[mid+1]){
            return mid;
        }
        else{
            if(mid%2==0)// even no of case
            {
                if(a[mid]==a[mid-1]){
                    end = mid-1;
                }
                else{
                    st = mid+1;
                }
            }
            else{ // odd no of cases
          if(a[mid]==a[mid-1]){
            st = mid+1;
          }
          else{
            end = mid - 1;
          }
            }
        }
    }
}