#include <bits/stdc++.h>

using namespace std;

int parent[1005];
int n, s, t, a[1005][1005];

struct canh{
    int u, v, w;
};

int main(){
    freopen("BN.INP", "r", stdin);
    freopen("BN.OUT", "w", stdout);
    memset(parent, 0, sizeof(parent));
    cin >> n >> s >> t;

    vector<canh> dscanh;
    vector<long long> d(n+1, 1e9);
    d[s]=0;

    for(int i=1; i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
            if(a[i][j] != 10000 && a[i][j] !=0){
                dscanh.push_back({i, j, a[i][j]});
            }
        }
    }
    for(int i=1;i<=n-1;i++){
        int check=1;
        for(canh e : dscanh){
            int u = e.u, v = e.v, w = e.w;
            if(d[u] != 1e9){
                if(d[v] > d[u] + w){
                    d[v]=d[u]+w;
                    parent[v]=u;
                    check=0;
                }
            }
        }
        if(check) break;
    }
    int ctam=0;
    for(canh e : dscanh){
        int u = e.u, v = e.v, w = e.w;
        if(d[u] != 1e9){
            if(d[v] > d[u] + w){
                ctam=1;
            }
        }
    }

    if(ctam){
        cout << -1;
        return 0;
    }

    if(d[t] == 1e9){
        cout << 0;
        return 0;
    }

    vector<int> path;
    int cur=t;
    while(cur!=0){
        path.push_back(cur);
        cur=parent[cur];
    }
    reverse(path.begin(), path.end());
    cout << d[t] << '\n';
    for(int i : path) cout << i << " ";
}