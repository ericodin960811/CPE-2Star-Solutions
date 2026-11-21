#include <iostream>
using namespace std;

int main(){
    unsigned int n, l, u;

    while (cin >> n >> l >> u){
        unsigned int m = 0;

        for (int i = 31; i >= 0; --i){
            unsigned long long bit = 1u << i; // 1u = unsigned int 1      2^i
            unsigned long long temp = m + bit;

            if (temp <= u){
                if (temp <= l || (n & bit) == 0){ // n(binary)[i] = 0
                    m = temp;
                }
            }
        }
        cout << m << endl;
    }

    return 0;
}