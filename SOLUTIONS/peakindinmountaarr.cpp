#include <iostream>
#include <vector>
using namespace std;
 int peakindexinmountainrange(vector<int>& a){
    int st = 1; int end =a.size()-2; // end values can never be peak values in a mountain array  
    while(st<=end){
        int mid =st +(end-st)/2;
        if(a[mid-1]<a[mid]&& a[mid]<a[mid+1]){
            return mid;
        }
        if(a[mid-1]<a[mid])// mid lie on incresing slope
        {
          st = mid+1;
        }
        else{
            end  =mid-1;
        }
    } 
 }