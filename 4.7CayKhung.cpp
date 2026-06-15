#include <bits/stdc++.h>

using namespace std;

int n, m;
int parent[1005], sz[1005];

struct edge{
    int u,v;
    int w;
    edge(int u, int v, int w){
        this->u=u;
        this->v=v;
        this->w=w;
    }
};

vector<edge> edges;

bool cmp(edge a, edge b){
    if(a.w != b.w) return a.w < b.w;
    if(a.u != b.u) return a.u < b.u;
    return a.v < b.v;
}

void makeset(){
    for(int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
}

int find(int a){
    if(a == parent[a]) return a;
    return parent[a] = find(parent[a]);
}

bool Union(int a, int b){
    a=find(a);
    b=find(b);
    if(a==b) return false;
    if(sz[a] < sz[b]) swap(a,b);
    parent[b]=a;
    sz[a]+=sz[b];
    return true;
}

int main(){
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> n >> m;
    makeset();
    for(int i=1;i<=m;i++){
        int u, v, w;
        cin >> u >> v >> w;
        edge e(u, v, w);
        edges.push_back(e);
    }
    sort(edges.begin(), edges.end(), cmp);
    vector<edge> mst;
    int d=0;
    for(int i=0;i<m;i++){
        if(mst.size() == n-1) break;
        edge e = edges[i];
        if(Union(e.u, e.v)){
            mst.push_back(e);
            d += e.w;
        }
    }
    if(mst.size() != n-1){
        cout << 0;
        return 0;
    }
    cout << d << endl;
    for(edge e : mst){
        cout << e.u << " " << e.v << " " << e.w << endl;
    }
}