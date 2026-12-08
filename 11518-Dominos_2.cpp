#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int t, n, m, l, x, y, z;
    cin >> t;

    while (t--){
        cin >> n >> m >> l;

        vector <vector <int>> Adj(n + 1);
        vector <int> Visited(n + 1, 0);
        queue <int> Q;
        int counter = 0;
        
        for (int i = 0; i < m; ++i){
            cin >> x >> y;
            Adj[x].push_back(y);
        }

        for (int i = 0; i < l; ++i){
            cin >> z;
            if (!Visited[z]){
                Visited[z] = 1;
                Q.push(z);
                counter++;
            }

            while (!Q.empty()){
                int u = Q.front();
                Q.pop();

                for (int v : Adj[u]){
                    if (!Visited[v]){
                        Visited[v] = 1;
                        Q.push(v);
                        counter++;
                    }
                }
            }
        }

        cout << counter << endl;
    }

    return 0;
}