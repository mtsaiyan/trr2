#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t;cin>>t;
    int n;cin>>n;
    int degm[n+1], res=0;
    memset(degm, 0, sizeof(degm));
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
        for(int j : adj[i]){
            degm[j]++;
            res++;
        }
    }
    if(t==1){
        for(int i = 1; i<=n;i++){
            cout << degm[i] << " " << adj[i].size()<<endl;
        }
    }
    int tmp[n+1][res+1];
    memset(tmp, 0, sizeof(tmp));
    int temp=1;
    if(t==2){
        cout << n << " " << res<<endl;
        for(int i = 1; i<=n;i++){
            for(int j : adj[i]){
                tmp[i][temp] = 1;
                tmp[j][temp] = -1;
                temp++;
            }
        }
        for(int i = 1; i<=n;i++){
            for(int j=1;j<=res;j++){
                cout << tmp[i][j] << " ";
            }cout << endl;
        }
    }
}