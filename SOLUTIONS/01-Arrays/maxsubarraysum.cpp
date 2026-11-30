#include <iostream>
using namespace std;
int main(){
    int arr[] ={3,-4,5,4,-1,7,-8};
    for(int st=0;st<7;st++){
        for(int end =st;end<7;end++){
            for(int i=st;i<=end;i++){
                cout << arr[i] ;
            }
            cout << " ";
        }
        cout << endl;
    }
    return 0;
}