#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n, m; cin >> n >> m;
    int degp[n+1], degm[n+1];
    int res[n+1][m+1];
    int temp = 1;
    memset(degp, 0, sizeof(degp));
    memset(degm, 0, sizeof(degm));
    memset(res, 0, sizeof(res));
    for(int i = 0; i <m; i++){
        int u, v;
        cin >> u >> v;
        degp[u]++;
        degm[v]++;
        res[u][temp] = 1;
        res[v][temp] = -1;
        temp++;
    }
    if(t==1){
        for(int i = 1; i <=n;i++){
            cout << degm[i] << " " << degp[i] << endl;
        }
    }
    if(t==2){
        cout << n << " " << m << endl;
        for(int i = 1; i<=n;i++){
            for(int j=1;j<=m;j++){
                cout << res[i][j] << " ";
            }cout << endl;
        }
    }
}