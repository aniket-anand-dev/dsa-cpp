#include <iostream>
#include <string>
using namespace std;
bool isalphanumeric(char c){
if((c>='0'&&c<='9')||(tolower(c)<='z'&&tolower(c)>='a'))
return true;
else
return false;
}
bool ispallindrome(string s){
    int st=0;
    int end =s.length();
    while(st<end){
if(!isalphanumeric(s[st])){
    st++; continue;
}
if(!isalphanumeric(s[end])){
    end--;
    continue;
}
if(tolower(s[st])!=tolower(s[end]))
{
    return false;
}
st++;
end--;
    }
    return true;
}
int main(){
    string s= "raceacar";
    cout << ispallindrome(s) ;
    return 0;
}