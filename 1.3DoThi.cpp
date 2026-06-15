#include <bits/stdc++.h>

using namespace std;

int main(){
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }

    if(t == 1){
        for(int i = 1; i <= n; i++){
            int deg = 0;
            for(int j = 1; j <= n; j++){
                deg += a[i][j];
            }
            cout << deg << " ";
        }
    }
    if(t == 2){
        vector<pair<int, int>> edges;
        for(int i = 1; i < n; i++){
            for(int j = i + 1; j <= n; j++){
                if(a[i][j] == 1) edges.push_back({i, j});
            }
        }
        cout << n << " " << edges.size() << endl;
        for(int i = 1; i <= n; i++){
            for(pair<int, int> p : edges){
                if(p.first == i || p.second == i) cout << 1 << " ";
                else cout << 0 << " ";
            }cout << endl;
        }
    }
}