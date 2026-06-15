#include <bits/stdc++.h>

using namespace std;

int n, a[1005][1005];
bool visited[1005];

void dfs(int u, int x){
    visited[u]=true;
    for(int v = 1;v<=n;v++){
        if(a[u][v]==1 && !visited[v] && v!= x){
            dfs(v, x);
        }
    }
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
        }
    }
    int cnt=0;
    memset(visited, false, sizeof(visited));
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            cnt++;
            dfs(i, 0);
        }
    }
    vector<int> res;
    int count=0;
    for(int i=1; i<=n;i++){
        int tmp=0;
        memset(visited, false, sizeof(visited));
        for(int j=1;j<=n;j++){
            if(!visited[j] && i != j){
                tmp++;
                dfs(j, i);
            }
        }
        if(tmp>cnt){
            count++;
            res.push_back(i);
        } 
    }
    cout << count <<endl;
    sort(res.begin(), res.end());
    for(int i : res) cout << i << " ";
}