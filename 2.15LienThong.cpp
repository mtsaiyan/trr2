#include <bits/stdc++.h>

using namespace std;

int n, a[1005][1005], b[1005][1005];
bool visited[1005];

void dfs(int u, int g[1005][1005]){
    visited[u]=true;
    for(int v=1;v<=n;v++){
        if(g[u][v]==1&&!visited[v]){
            dfs(v, g);
        }
    }
}

int ltm(){
    memset(visited, 0, sizeof(visited));
    dfs(1, a);
    for(int i=1;i<=n;i++){
        if(visited[i] == 0) return 0;
    }
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n;j++){
            b[i][j]=a[j][i];
        }
    }
    memset(visited, 0, sizeof(visited));
    dfs(1, b);
    for(int i=1;i<=n;i++){
        if(visited[i] == 0) return 0;
    }
    return 1;
}

int lty(){
    memset(b, 0, sizeof(b));
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(a[i][j]==1){
                b[i][j]=1;
                b[j][i]=1;
            }
        }
    }
    memset(visited, 0, sizeof(visited));
    dfs(1, b);
    for(int i=1;i<=n;i++){
        if(visited[i] == 0) return 0;
    }
    return 2;
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> n;
    for(int i= 1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
        }
    }
    if(ltm()) cout << 1;
    else if(lty()) cout << 2;
    else cout << 0;
}