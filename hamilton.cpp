#include<bits/stdc++.h>
using namespace std;

int st,n, a[105][105];
vector<int> adj[105];
vector<int>part;
vector<vector<int>> res;
bool vs[105];

void dfs(int u,int cnt) {
	if(cnt==n) {
		for(int v : adj[u]){
			if(v==st){
				part.push_back(v);
				res.push_back(part);
				part.pop_back();
			}
		}
		return;
	}
	for(int v : adj[u]){
		if(!vs[v]){
			part.push_back(v);
			vs[v]=true;
			dfs(v,cnt+1);
			vs[v]=false;
			part.pop_back();
			
		}
	}
}

int main() {
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);

	cin>>n>>st;
	for(int i=1; i<=n; i++) {
		for(int j=1; j<=n; j++) {
			cin>>a[i][j];
			if(a[i][j]==1) {
				adj[i].push_back(j);
			}
		}
	}
	vs[st]=true;
	part.push_back(st);
	dfs(st,1);
	for(auto x : res){
		for(int y : x){
			cout<<y<<" ";
		}
		cout<<endl;
	}
	cout<<res.size();	
}