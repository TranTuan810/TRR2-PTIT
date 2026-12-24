//TAT
#include <bits/stdc++.h>
using namespace std;

int main(){
freopen("DT.INP", "r", stdin);
freopen("DT.OUT", "w", stdout);
ios_base::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
 int T;
 cin >> T;
 int n, m;
 cin >> n>> m;
 vector<vector<int>> ve(105);
 int bb_ra[105] = {0}, bb_vao[105] = {0};
 while(m--){
    int x, y;
    cin >> x >> y;
    ve[x].push_back(y);
    bb_ra[x]++;
    bb_vao[y]++;
 }
 if(T == 1){
    for(int i = 1; i<=n; i++){
        cout << bb_vao[i]<<" "<<bb_ra[i]<<'\n';
    }
 }
 else{
    int b[205][205] = {0};
    cout << n << " ";
    int sum = 0;
    // for(int i = 1; i<=n; i++){
    //     for(auto x: ve[i]){
    //         b[i][x] = 1;
    //     }
    // }
    // for(int i= 1; i<=n; i++){
    //     for(int j = 1; j <=n ;j++){
    //         cout << b[i][j]<<" ";
    //     }
    //     cout << '\n';
    // }
    int so = 0;
    for(int i = 1; i<=n; i++){
        sum += ve[i].size();
        for(auto x: ve[i]){
            so++;
            b[i][so] = 1;
            b[x][so] = -1;
        }
    }
    cout << sum <<'\n';
    for(int i = 1; i <=n; i++){
        for(int j = 1; j<=sum; j++){
            cout << b[i][j]<<" ";
        }
        cout << '\n';
    }
 }


 return 0;
}