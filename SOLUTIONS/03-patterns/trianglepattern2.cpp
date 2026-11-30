/*input = 4;
output = 1
         2 2
         3 3 3
         4 4 4 4 */
#include <iostream>
using namespace std;
int main(){
    int num =1;
for(int i=1;i<=4;i++){
    for(int j=1;j<=i;j++){
        cout << num << " ";
    }
    num++;
    cout << endl;
}
return 0;
}