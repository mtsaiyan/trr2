#include <bits/stdc++.h>

using namespace std;

int cnt[1005];

int main(){
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n, m; cin >> n >> m;
    if(t == 1){
        for(int i = 0; i < m; i++){
            int u, v;
            cin >> u >> v;
            cnt[u]++; cnt[v]++;
        }
        for(int i = 1; i <= n; i++){
            cout << cnt[i] << " ";
        }
    }
    if(t == 2){
        int a[n + 1][n + 1];
        memset(a, 0, sizeof(a));
        for(int i = 0; i < m; i++){
            int u, v;
            cin >> u >> v;
            a[u][v] = 1;
            a[v][u] = 1;
        }
        cout << n << endl;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                cout << a[i][j] << " ";
            }cout << endl;
        }
    }
}