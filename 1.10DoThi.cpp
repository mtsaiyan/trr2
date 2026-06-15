#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n; cin >> n;
    int a[n+1][n+1];
    int res = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
            if(i < j && a[i][j] !=0 && a[i][j] != 10000) res++;
        }
    }
    if(t==1){
        for(int i = 1; i <= n; i++){
            int cnt = 0;
            for(int j = 1; j <= n; j++){
                if(a[i][j] != 0 && a[i][j] != 10000) cnt++;
            }
            cout << cnt << " ";
        }
    }
    if(t==2){
        cout << n << " " << res << endl;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                if(i < j && a[i][j] != 0 && a[i][j] != 10000) cout << i << " " << j << " " << a[i][j] << endl;
            }
        }
    }
}