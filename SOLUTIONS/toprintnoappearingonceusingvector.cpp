#include <iostream>
#include <vector>
using namespace std;
int main(){
vector <int> vec={4,1,2,1,2};
// have tp print the number that appeared only once like here it was 4
int a=0;
for(int x:vec){
    a=a^x;
}
cout << a;
return 0;
}