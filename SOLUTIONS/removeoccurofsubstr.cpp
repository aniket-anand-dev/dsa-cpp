#include <iostream>
#include <string>
using namespace std;
int main(){
    string s ="daabcbaabcbc";
    string part="abc";
    int st;
    int end = part.length();
    while(s.length()>0 && s.find(part)<s.length()){
    st = s.find(part);
    s.erase(st,end);
    }
    cout << s << endl;
    return 0;
}