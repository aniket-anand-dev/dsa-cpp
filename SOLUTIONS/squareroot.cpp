#include <iostream>
using namespace std;
double sqrroot(int x){
    int ans =0;
    int low=0;
    int high =x;
    while(low<=high){
        long long mid = low +(high-low)/2;
    if(mid*mid<=x){
    ans = mid;
    low = mid+1;
    }
    else{
        high = mid -1;
    }    
    }
    return ans;
}
int main(){
    int result = sqrroot(8);
    cout << result;
    return 0;
}