#include <bits/stdc++.h>

using namespace std;

int n, s, a[1005][1005];
bool visited[1005];
vector<pair<int,int>> canh;

void dfs(int u){
    visited[u]=true;
    for(int v=1;v<=n;v++){
        if(a[u][v]==1 && !visited[v]){
            canh.push_back({min(u,v),max(u,v)});
            dfs(v);
        }
    }
}

void bfs(int start){
    queue<int> q;
    q.push(start);
    visited[start]=true;
    while(!q.empty()){
        int u = q.front();
        for(int v=1;v<=n;v++){
            if(a[u][v]==1 && !visited[v]){
                q.push(v);
                visited[v]=true;
                canh.push_back({min(u,v),max(u,v)});
            }
        }
        q.pop();
    }
}

int main(){
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    int t; cin >> t;
    if(t==1){
        canh.clear();
        cin >> n >> s;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                cin >> a[i][j];
            }
        }
        dfs(s);
        cout << canh.size() << endl;
        for(pair<int,int> p : canh){
            cout << p.first << " " << p.second << endl;
        }
    }else{
        canh.clear();
        cin >> n >> s;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                cin >> a[i][j];
            }
        }
        bfs(s);
        cout << canh.size() << endl;
        for(pair<int,int> p : canh){
            cout << p.first << " " << p.second << endl;
        }
    }
}