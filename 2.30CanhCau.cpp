#include <bits/stdc++.h>

using namespace std;

int n, xoadau, xoacuoi; 
int a[1005][1005], b[1005][1005];
bool visited[1005];

void bfs(int start){
    queue<int> q;
    q.push(start);
    visited[start]=true;
    while(!q.empty()){
        int u = q.front();
        for(int v=1;v<=n;v++){
            if(a[u][v]==1 && !visited[v]){
                if(u==xoadau&&v==xoacuoi || u==xoacuoi&&v==xoadau) continue;
                q.push(v);
                visited[v]=true;
            }
        }
        q.pop();
    }
}


int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    memset(a, 0, sizeof(a));
    cin >> n;
    vector<pair<int,int>> canh;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
            if(a[i][j]==1 && i < j){
                canh.push_back({i,j});
            }
        }
    }
    memset(visited, false, sizeof(visited));
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            cnt++;
            bfs(i);
        }
    }
    vector<pair<int,int>> res;
    int count=0;
    for(pair<int,int> p : canh){
        xoadau = p.first; xoacuoi = p.second;
        int tmp=0;
        memset(visited, false, sizeof(visited));
        for(int i=1;i<=n;i++){
            if(!visited[i]){
                tmp++;
                bfs(i);
            }
        }
        if(tmp>cnt){
            count++;
            res.push_back(p);
        }
    }
    cout << count << endl;
    sort(res.begin(), res.end());
    for(pair<int,int> p : res){
        cout << p.first << " " << p.second << endl;
    }
}