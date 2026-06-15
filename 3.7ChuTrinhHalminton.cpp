#include <bits/stdc++.h>
using namespace std;

int n, start;
int a[105][105];
bool visited[105];
int res[105];
long long cnt = 0;

void Hamilton(int k){
    for(int v = 1; v <= n; v++){
        if(!a[res[k-1]][v]) continue;

        if(k == n + 1 && v == start){
            for(int i = 1; i <= n; i++){
                cout << res[i] << " ";
            }
            cout << start << '\n';
            cnt++;
        }
        else if(!visited[v]){
            visited[v] = true;
            res[k] = v;

            Hamilton(k + 1);

            visited[v] = false;
        }
    }
}

int main(){
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    cin >> n >> start;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }

    memset(visited, false, sizeof(visited));

    visited[start] = true;
    res[1] = start;

    Hamilton(2);

    if(cnt == 0) cout << 0;
    else cout << cnt;
}