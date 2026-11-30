#include <iostream>
using namespace std;
int main(){
    int a[] ={1,2,3,0,0,0}; int m=3;
    int b[]={2,5,6}; int n =3;
    int idx = m+n-1;
    int i = m-1;
    int j = n-1;
    while(i>=0&&j>=0&&idx>=0){
        if(a[i]<b[j]){
            swap(a[idx],b[j]);
            idx--; j--;
        }
        else{
            swap(a[idx],a[i]);
            idx--;i--;
        }
    }
    for(int i=0;i<m+n;i++)
    cout << a[i] << " ";
    return 0;
}