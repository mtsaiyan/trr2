#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n, m; cin >> n >> m;
    int degp[n+1], degm[n+1], a[n+1][n+1];
    memset(degp, 0, sizeof(degp));
    memset(degm, 0, sizeof(degm));
    memset(a, 0, sizeof(a));
    for(int i = 0; i <m; i++){
        int u, v;
        cin >> u >> v;
        degp[u]++;
        degm[v]++;
        a[u][v] = 1;
    }
    if(t==1){
        for(int i = 1; i <=n;i++){
            cout << degm[i] << " " << degp[i] << endl;
        }
    }
    if(t==2){
        cout << n << endl;
        for(int i = 1; i <=n;i++){
            for(int j=1;j<=n; j++){
                cout << a[i][j] << " ";
            }cout << endl;
        }
    }
}