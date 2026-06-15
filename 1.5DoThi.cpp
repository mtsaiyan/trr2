#include <bits/stdc++.h>

using namespace std;

int cnt[1005];
vector<int> List[1005];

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
        for(int i = 0; i < m; i++){
            int u, v;
            cin >> u >> v;
            List[u].push_back(v);
            List[v].push_back(u);
        }
        cout << n << endl;
        for(int i = 1; i <= n; i++){
            cout << List[i].size() << " ";
            for(int j : List[i]) cout << j << " ";
            cout << endl;
        }
    }
}