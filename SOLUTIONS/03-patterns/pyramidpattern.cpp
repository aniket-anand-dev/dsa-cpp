#include <iostream>
using namespace std;
int main(){
int n;
cout << "n" << endl;
cin >> n;
for(int i=1;i<=n;i++){
    // spaces
for(int j=1;j<=n-i;j++){
    cout << " ";
}
//pattern1
for(int j=1;j<=i;j++){
    cout << '*';
}
//pattern2
for(int j=i-1;j>0;j--){
    cout << '*';
}
cout << endl;
}    
return 0;
}