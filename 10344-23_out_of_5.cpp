#include <iostream>
#include <algorithm> // next_permutation
#include <vector>
using namespace std;

//                                 1       Nums[0]
bool dfs(vector <int>& Nums, int index, int res){
    if (index == 5) return (res == 23);

    return (dfs(Nums, index + 1, res + Nums[index]) ||
            dfs(Nums, index + 1, res - Nums[index]) ||
            dfs(Nums, index + 1, res * Nums[index]));
}

int main(){
    vector <int> Nums(5);

    while (cin >> Nums[0] >> Nums[1] >> Nums[2] >> Nums[3] >> Nums[4] &&
           (Nums[0] || Nums[1] || Nums[2] || Nums[3] || Nums[4])){
        bool isPossible = false;
        
        sort(Nums.begin(), Nums.end());

        do{ // next_permutation
            if (dfs(Nums, 1, Nums[0])){
                isPossible = true;
                break;
            }
        }while (next_permutation(Nums.begin(), Nums.end()));

        if (isPossible){
            cout << "Possible" << endl;
        }else{
            cout << "Impossible" << endl;
        }
    }

    return 0;
}