#include <iostream>
#include <algorithm>
using namespace std;
string reversestring(string s){
    reverse(s.begin(),s.end()); // this is for reversing the whole line to correct the position
    int n = s.length();
    string ans ="";
    for(int i=0;i<n;i++){
        string word =""; // to access and reverse each word
    while(s[i]!=' '&&i<n){
        word+=s[i];
        i++;
    }
  reverse(word.begin(),word.end()); // to reverse each individual word
    if(word.length()>0){
        ans+=" "+word;
    }
}
return ans.substr(1);
}
int main(){
string s ="the sky is blue";
string result = reversestring(s);
cout << result <<endl;
return 0;
}