#include <iostream>
#include <vector>
using namespace std;
int compress(vector<char>& ch){
int n =ch.size();
int idx=0;
for(int i=0;i<n;i++){
    int count =0;
    char check=ch[i];
    while(i<n && ch[i]==check){
        count++;
        i++;
    }
    if(count==1){
        ch[idx]=check;
        idx++;
    }
    else{
        ch[idx]=check;
        idx++;
        string str = to_string(count);
    for(char dig:str){
        ch[idx]=dig;
        idx++;
    }    
    }
    i--;
}
ch.resize(idx);
return idx;
}
int main(){
vector<char> ch={'a','a','b','b','b','c','c'};
cout << compress(ch) << endl;
return 0;
}