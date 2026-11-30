/*input =3
output = 1 2 3
        4 5 6
        7 8 9*/
        #include <iostream>
        using namespace std;
        int main(){
            int n;
            cout << "n:\n";
            cin >> n;
            char ch ='A';
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
              cout << ch << " ";
              ch++;
                }
                cout << endl;
            }
            cout << ch;
            return 0;
        }