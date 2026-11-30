/*input = 4
 output = 1 1 1 1 
            2 2 2 
              3 3
                4*/
#include <iostream>
using namespace std;
int main(){
   for(int i=1;i<=4;i++){
    for(int j=0;j<i;j++){  // for spaces 
    cout << " ";
    }
    for(int j=4;j>=i;j--){
        cout << '*'; 
    }
    cout << endl;
   }
    return 0;
}         