#include <iostream>
#include <string>
using namespace std;
bool issamefreq(int freq1[] ,int freq2[]){
    for(int i=0;i<26;i++){
        if(freq1[i]!=freq2[i])
        return false;
    }
return true;
}
bool checkinclusion(string s1,string s2){
   if(s1.length()>s2.length())
   return false;
    int frq[26] = {0};
   for(int i=0;i<s1.length();i++){
    frq[s1[i]-'a']++;
   }
   int windsize = s1.length();
   int windfrq[26]={0};
   for(int i =0;i<windsize;i++){
    windfrq[s2[i]-'a']++;
   }
   for(int i=windsize;i<s2.length();i++){
    // to add the next char
    windfrq[s2[i]-'a']++;
    //to remove the first char
    windfrq[s2[i-windsize] -'a']--;
    if(issamefreq(frq,windfrq)){
        return true;
    } 
   }
    return false;
}
int main(){
    string s1 ="ab";
    string s2 ="eibmaooo";
    bool ans = checkinclusion(s1,s2);
    cout << ans;
    return 0;
}