#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int arr[] ={7,6,4,3,1};
    int ans =0;
    int profit =0;
    int minprice = arr[0];
    for(int i =0;i<5;i++){
if(minprice>arr[i]){
minprice =arr[i];
}
profit = arr[i]-minprice;
ans = max(profit,ans);
    }
cout << "maximumprofit = " << ans;
    return 0;
}