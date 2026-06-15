#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n; cin >> n;
    int a[n+1][n+1], degp[n+1], degm[n+1], res = 0;
    memset(a, 0, sizeof(a));
    memset(degp, 0, sizeof(degp));
    memset(degm, 0, sizeof(degm));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
            if(a[i][j] != 0){
                res++;
                degp[i]++;
                degm[j]++;
            }
        }
    }
    if(t==1){
        for(int i = 1; i <= n; i++){
            cout << degm[i] << " " << degp[i] << endl;
        }
    }
    if(t==2){
        cout << n <<" "<<res<<endl;
        for(int i = 1; i <=n;i++){
            for(int j=1;j<=n;j++){
                if(a[i][j]==1){
                    cout << i <<" " << j<<endl;
                }
            }
        }
    }
}