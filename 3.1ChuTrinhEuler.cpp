#include <bits/stdc++.h>

using namespace std;

int n, a[1005][1005];
bool visited[1005];

void dfs(int u){
    visited[u]=true;
    for(int v=1;v<=n;v++){
        if(a[u][v]==1 && !visited[v]){
            dfs(v);
        }
    }
}

int main(){
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    int t;cin >> t;
    if(t==1){
        cin >> n;
        int deg[1005];
        memset(deg,0,sizeof(deg));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                cin >> a[i][j];
                if(a[i][j]==1) deg[i]++;
            }
        }
        memset(visited, false, sizeof(visited));
        dfs(1);
        int check=1;
        for(int i=1;i<=n;i++){
            if(!visited[i]){
                check=0;
            }
        }
        if(check==0){
            cout << 0;
            return 0;
        }
        int countLe=0;
        for(int i=1;i<=n;i++){
            if(deg[i]%2!=0) countLe++;
        }
        if(countLe==0) cout << 1;
        else if(countLe==2) cout << 2;
        else cout << 0;
    }
    if(t==2){
        stack<int> st,ce;
        int start;
        cin >> n >> start;
        for(int i=1; i<=n;i++){
            for(int j=1;j<=n;j++){
                cin >> a[i][j];
            }
        }
        st.push(start);
        while(!st.empty()){
            int u = st.top();
            int check=0;
            for(int v=1;v<=n;v++){
                if(a[u][v]==1){
                    st.push(v);
                    a[u][v]=a[v][u]=0;
                    check=1;
                    break;
                }
            }
            if(check==0){
                ce.push(u);
                st.pop();
            }
        }
        while(!ce.empty()){
            cout << ce.top() << " ";
            ce.pop();
        }
    }
}