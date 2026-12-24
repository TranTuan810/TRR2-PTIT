#include <bits/stdc++.h>
using namespace std;

struct matran{
    int x, y, val;
};

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int T;
    cin >> T;
    int n, m;
    cin >> n >> m;
    int b[n+5][n+5] = {0};
    vector<matran> ve;
    int bb_ra[n+5] = {0}, bb_vao[n+5] = {0};
    while(m--){
        int x, y, val;
        cin >>  x >> y >> val;
        ve.push_back({x, y, val});
        bb_ra[x]++;
        bb_vao[y]++;
    }
    if(T == 1){
        for(int i = 1; i<=n; i++){
            cout << bb_vao[i]<<" "<< bb_ra[i]<<"\n";
        }
    }
    else{
        for(auto x: ve){
            b[x.x][x.y] = x. val;
        }
        cout << n <<"\n";
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++){
                if(b[i][j] != 0) cout << b[i][j]<<" ";
                else{
                    if(i == j) cout << 0<<" ";
                    else cout << 10000<<" ";
                }
            }
            cout << '\n';
        }
    }
}