#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t;cin>>t;
    int n;cin>>n;
    int degm[n+1], a[n+1][n+1];
    memset(degm, 0, sizeof(degm));
    memset(a, 0, sizeof(a));
    vector<int> adj[1005];
    cin.ignore();
    for(int i =1;i<=n;i++){
        string s; getline(cin,s);
        stringstream ss(s);
        string word;
        while(ss >> word){
            adj[i].push_back(stoi(word));
        }
        adj[i].erase(adj[i].begin());
        for(int j : adj[i]) degm[j]++;
    }
    if(t==1){
        for(int i = 1; i<=n;i++){
            cout << degm[i] << " " << adj[i].size()<<endl;
        }
    }
    if(t==2){
        cout << n << endl;
        for(int i = 1; i <=n; i++){
            for(int j : adj[i]) a[i][j] = 1;
        }
        for(int i = 1; i <=n; i++){
            for(int j =1;j<=n; j++){
                cout << a[i][j] << " ";
            }cout << endl;
        }
    }
}