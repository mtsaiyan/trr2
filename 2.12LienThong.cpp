#include <bits/stdc++.h>

using namespace std;

int n, a[1005][1005];
bool visited[1005];
vector<vector<int>> arr;

void bfs(int start){
    queue<int> q;
    q.push(start);
    visited[start] = true;
    arr.back().push_back(start);
    while(!q.empty()){
        int u = q.front();
        for(int v = 1;v<=n;v++){
            if(a[u][v]==1 && !visited[v]){
                q.push(v);
                arr.back().push_back(v);
                visited[v]=true;
            }
        }
        q.pop();
    }
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> n;
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
        }
    }
    int cnt=0;
    for(int i = 1;i<=n;i++){
        if(!visited[i]){
            vector<int> a;
            arr.push_back(a);
            cnt++;
            bfs(i);            
        }
    }
    cout << cnt << endl;
    for(vector<int> v : arr){
        sort(v.begin(), v.end());
        for(int i : v){
            cout << i << " ";
        }cout << endl;
    }
}