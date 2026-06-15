#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n, m; cin >> n >> m;
    int cnt[n+1], a[n+1][n+1];
    memset(a, 0, sizeof(a));
    memset(cnt, 0, sizeof(cnt));
    for(int i = 0; i < m; i++){
        int u, v, w; cin >> u >> v >> w;
        cnt[u]++; cnt[v]++;
        a[u][v] = w;
        a[v][u] = w;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(a[i][j] == 0) a[i][j] = 10000;
            a[i][i] = 0;
        }
    }
    if(t==1){
        for(int i = 1; i <= n; i++){
            cout << cnt[i] << " ";
        }
    }
    if(t==2){
        cout << n << endl;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                cout << a[i][j] << " ";
            }cout << endl;
        }
    }
}