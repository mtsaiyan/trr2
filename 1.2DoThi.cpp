#include <bits/stdc++.h>

using namespace std;

vector<int> List[1005];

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

    for(int i = 1; i < n; i++){
        for(int j = i + 1; j<=n; j++){
            if(a[i][j] == 1){
                List[i].push_back(j);
                List[j].push_back(i);
            }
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
        cout << n << endl;
        for(int i = 1; i <= n; i++){
            cout << List[i].size() << " ";
            for(int j : List[i]){
                cout << j << " ";
            }cout << endl;
        }
    }
}