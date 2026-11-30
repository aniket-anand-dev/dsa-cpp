#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    // the optimal approach
vector<int> v = {0,1,2,0,2,2,2,1};
// sorting time complexity nlogn
sort(v.begin(),v.end());
int n=v.size();
// using a loop for now freq and checking
int freq=1;
 int ans =v[0];
for(int i =1;i<n;i++){
    if(v[i]==v[i-1]){
    freq++;
    }
    else{
        freq =1; 
        ans =v[i];
    }
    if(freq>n/2){
    cout << ans;
    }
}
        return 0;
}