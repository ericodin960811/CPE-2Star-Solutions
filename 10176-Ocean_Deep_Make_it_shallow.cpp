#include <iostream>
using namespace std;

int main(){
    int n = 0;
    char c;

    while (cin >> c){
        if (c == '#'){
            if (n == 0){
                cout << "YES" << endl;
            }else{
                cout << "NO" << endl;
            }
            n = 0;
        }else{
            n = (n * 2 + (c - '0')) % 131071;
        }
    }

    return 0;
}