#include <bits/stdc++.h>

using namespace std;

bool visited[1005];
int a[1005][1005], parent[1005];
int n, s, t;

void dfs(int u){
    visited[u] = true;
    for(int i = 1; i<=n;i++){
        if(a[u][i] == 1 && visited[i] == false){
            parent[i] = u;
            dfs(i);
        }
    }
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    int k; cin >> k;
    cin>>n>>s>>t;
    for(int i = 1; i <=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    if(k==1){
        int cnt=0;
        for(int i = 1;i<=n;i++){
            if(a[s][i]==1 && a[i][t]==1) cnt++;
        }cout << cnt;
    }
    if(k==2){
        memset(visited, 0, sizeof(visited));
        memset(parent, -1, sizeof(parent));
        dfs(s);
        if(!visited[t]){
            cout << 0;
            return 0;
        }
        vector<int> res;
        int cur = t;
        while(cur != -1){
            res.push_back(cur);
            cur = parent[cur];
        }
        reverse(res.begin(), res.end());
        for(int i : res){
            cout << i << " ";
        }
    }
}