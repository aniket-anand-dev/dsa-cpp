#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// this code is for finding the majority element using moores voting algo
int main(){
    vector<int> v = {1,2,2,1,1};
   // moores voting = you dont need to sorting
   int freq =0;
   int ans =v[0];
   for(int i=1;i<v.size();i++){
    if(freq==0)
    ans =v[i];
    if(v[i]==v[i-1])
    freq++;
    else
    freq--;
   }
  cout << ans << endl;
  // if asked to print 0 if mj element exist and -1 if dont 
  int count =0;
  for(int x:v){
    if(x==ans) // we will check the frequency of our answer
    count++;
  }
  if(count>v.size()/2){
    cout << 0;
  }
  else{
    cout << -1;
  }
   return 0;
}