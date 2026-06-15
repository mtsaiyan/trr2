#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    int n; cin >> n;
    cin.ignore();

    vector<vector<int>> List(n+1);

    for(int i = 1; i <= n; i++){
        string s; getline(cin, s);
        stringstream ss(s);
        int k, x;
        ss >> k;

        while(ss >> x){
            List[i].push_back(x);
        }
    }

    if(t == 1){
        for(int i = 1; i <= n; i++){
            cout << List[i].size() << " ";
        }
    }

    else{
        int a[105][105] = {0};

        for(int i = 1; i <= n; i++){
            for(int j : List[i]){
                a[i][j] = 1;
                a[j][i] = 1;
            }
        }

        cout << n << endl;
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}