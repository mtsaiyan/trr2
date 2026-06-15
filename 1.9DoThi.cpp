#include <bits/stdc++.h>

using namespace std;

vector<int> List[1005];

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n; cin >> n;
    cin.ignore();
    for(int k = 1; k <= n; k++){
        string s; getline(cin, s);
        stringstream ss(s);
        string word;
        while(ss >> word){
            List[k].push_back(stoi(word));
        }
        List[k].erase(List[k].begin());
    }
    if(t == 1){
        for(int i = 1; i <= n; i++){
            cout << List[i].size() << " ";
        }
    }
    else{
        vector<pair<int, int>> res;
        for(int i = 1; i <= n; i++){
            for(int j : List[i]){
                if(j > i) res.push_back({i, j});
            }
        }
        cout << n << " " << res.size() << endl;
        for(int i = 1; i <= n; i++){
            for(pair<int, int> p : res){
                if(i == p.first || i == p.second) cout << 1 << " ";
                else cout << 0 << " ";
            }cout << endl;
        }
    }
}