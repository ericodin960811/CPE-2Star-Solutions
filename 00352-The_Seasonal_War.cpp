#include <iostream>
#include <string>
#include <vector>
using namespace std;

int dr[] = {0, 1, 1, 1, 0, -1, -1, -1};
int dc[] = {1, 1, 0, -1, -1, -1, 0, 1};


void dfs(int r, int c, vector <vector <int>>& Image){
    int n = Image.size();

    if ((r < 0 || r >= n || c < 0 || c >= n) || Image[r][c] != 1) return;

    Image[r][c]++;

    for (int i = 0; i < 8; ++i){
        int nr = r + dr[i];
        int nc = c + dc[i];

        if (nr >= 0 && nr < n && nc >= 0 && nc < n && Image[nr][nc] == 1) {
            dfs(nr, nc, Image);
        }
    }
}

int main(){
    int n;
    int counter = 0;
    string line;

    while (cin >> n){
        vector <vector <int>> Image(n, vector <int> (n, 0));
        int war_eagles = 0;

        counter++;

        for (int i = 0; i < n; ++i){
            cin >> line;

            for (int j = 0; j < n; ++j){
                Image[i][j] = line[j] - '0';
            }
        }

        for (int i = 0; i < n; ++i){
            for (int j = 0; j < n; ++j){
                if (Image[i][j] == 1){
                    war_eagles++;
                    dfs(i, j, Image);
                }
            }
        }

        cout << "Image number " << counter << " contains " << war_eagles << " war eagles." << endl;
    }

    return 0;
}