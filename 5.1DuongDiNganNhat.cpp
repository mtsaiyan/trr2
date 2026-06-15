#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n, s, t, a[1005][1005], pre[1005];
vector<pair<int, int>> adj[1005];
const int INF = 1e9;

int main(){
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    cin >> n >> s >> t;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
            if(a[i][j] !=10000 && a[i][j] !=0){
                adj[i].push_back({j, a[i][j]});
            }
        }
    }
    vector<ll> d(n+1, INF);
    d[s]=0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> Q;
    Q.push({0, s});
    pre[s]=s;
    while(!Q.empty()){
        pair<int, int> p = Q.top(); Q.pop();
        int u = p.second;
        int kc = p.first;
        if(kc > d[u]) continue;
        for(pair<int, int> it : adj[u]){
            int v = it.first;
            int w = it.second;
            if(d[v] > d[u] + w){
                d[v] = d[u] + w;
                Q.push({d[v], v});
                pre[v]=u;
            }
        }
    }
    vector<int> path;
    if(d[t] == INF){
        cout <<0;
        return 0;
    }
    cout << d[t] << endl;
    while(1){
        path.push_back(t);
        if(t==s) break;
        t=pre[t];
    }
    reverse(path.begin(), path.end());
    for(int i : path){
        cout<<i<<" ";
    }
}