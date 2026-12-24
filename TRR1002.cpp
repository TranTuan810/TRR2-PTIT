#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);
    int t;
    cin >> t;
    int n;
    cin >> n;
    int a[n+5][n+5];
    int b[n+5] = {0};
    vector<vector<int>> ve(n+5);
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
        cin >> a[i][j];
        if(a[i][j] == 1){
            b[i] ++;
            ve[i].push_back(j);
        }
    }
    }
    if(t == 1){
        for(int i = 1; i<=n; i++){
            cout << b[i]<<" ";
        }
    }
    else{
        cout << n <<endl;
        for(int i = 1; i<=n; i++){
            cout << ve[i].size()<<" ";
            for(auto x : ve[i]){
                cout << x << " ";
            }
            cout << endl;
        }
    }
}