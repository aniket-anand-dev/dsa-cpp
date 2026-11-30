#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main(){
    string str ="Aniket";
    int n = str.length();
   reverse(str.begin(),str.end());
    for(int i=0;i<str.length();i++)
    cout << str[i];
    return 0;
}