#include <bits/stdc++.h>

using namespace std;

int n, s, a[1005][1005];
vector<pair<int, int>> adj[1005];
bool used[1005];

struct canh{
    int u, v, w;
    canh(int u, int v, int w){
        this->u=u;
        this->v=v;
        this->w=w;
    }
};

void nhap(){
    cin >> n >> s;
    int m = 0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> a[i][j];
            if(a[i][j] != 10000 && a[i][j] != 0){
                adj[i].push_back({j, a[i][j]});
            }
        }
    }
    memset(used, false, sizeof(used));
}

void prim(int s){
    vector<canh> MST;
    int d=0;
    used[s]=true;
    while(MST.size() < n-1){
        int min_w=INT_MAX;
        int X, Y;
        for(int i=1;i<=n;i++){
            if(used[i]){
                for(pair<int, int> p : adj[i]){
                    int j = p.first, trongso = p.second;
                    if(!used[j] && trongso < min_w){
                        min_w=trongso;
                        X=j; Y=i;
                    }
                }
            }
        }
        MST.push_back({min(X, Y), max(X, Y), min_w});
        d+=min_w;
        used[X]=true;
    }
    if(MST.size() != n-1){
        cout << 0;
        return;
    }
    cout << d << endl;
    for(canh e : MST){
        cout << e.u << " " << e.v << " " << e.w << endl;
    }
}

int main(){
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    nhap();
    prim(s);
}