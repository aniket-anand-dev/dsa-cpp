#include <iostream>
using namespace std;
int main(){
    int arr[] ={4,9,1,1,1,1,1,1,4};
    int i=0;
    int currmax = 0;
    int j = 8;
while(i<j){
    int ans = min(arr[i],arr[j])*(j-i);
    currmax = max(ans,currmax);
    if(arr[i]>=arr[j])
    j--;
    else
    i++;
}
cout << "the maximum content of water that can be stored = " << currmax;
return 0;
}