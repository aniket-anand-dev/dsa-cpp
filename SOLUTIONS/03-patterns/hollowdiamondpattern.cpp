#include <iostream>
using namespace std;
int main(){
    // the top part
    //space-->*-->space-->*
    for(int i=0;i<4;i++){
        //spaces
        for(int j=0;j<4-i;j++){
            cout << " ";
        }
        cout << '*'; // printing star
        // spaces from the second line following the pattern 2*i-1
        if(i!=0){
            for(int j =0;j<2*i-1;j++){
                cout << " ";
            }
            cout << '*';// printing *
        }
        cout << endl;
    }
    // for bottom
    for(int i=0;i<3;i++){
        //spaces
        for(int j=0;j<i+1;j++){
            cout << " ";
        }
        cout << '*';
        if(i!=2){
            for(int j=0;j<2*(4-i)-5;j++){
                cout << " ";
            }
            cout << '*';
        }
        cout << endl;
    }
    return 0;
}