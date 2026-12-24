#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t;
    cin >> t;
    int n;
    cin >> n;
    int a[n+5][n+5];
    int b[n + 5] = {0};
    vector<pair<pair<int, int>, int>> ve;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j <=n; j++){
            cin >> a[i][j];
            if(a[i][j] != 0 && a[i][j] != 10000){
            b[i]++;
            if(i < j) ve.push_back({{i, j}, a[i][j]});
            }
        }
    }
    if(t == 1){
        for(int i = 1; i<=n; i++) cout << b[i]<<" ";
    }
    else{
        cout << n << " "<<ve.size()<<endl;
        for(auto x: ve){
            cout << x.first.first << " "<<x.first.second<<" "<<x.second<<endl;
        }
    }
}