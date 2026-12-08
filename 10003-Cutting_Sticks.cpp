#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int len, n, c;

    while (cin >> len && len){
        cin >> n;

        vector <vector <int>> Dp(n + 2, vector <int>(n + 2));
        vector <int> Pos;
        
        for (int i = 0; i < n; ++i){
            cin >> c;
            Pos.push_back(c);
        }

        Pos.push_back(0);
        Pos.push_back(len);
        sort(Pos.begin(), Pos.end());

        for (int gap = 2; gap <= n + 1; ++gap){
            for (int left = 0; left + gap <= n + 1; ++left){
                int right = left + gap;
                Dp[left][right] = 1e9;

                for (int mid = left + 1; mid < right; ++mid){
                    int cost = (Pos[right] - Pos[left]) + Dp[left][mid] + Dp[mid][right];

                    if (cost < Dp[left][right]) {
                        Dp[left][right] = cost;
                    }
                }
            }
        }

        cout << "The minimum cutting is " << Dp[0][n + 1] << "." << endl;
    }

    return 0;
}