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
    int n;
    cin >> n;
    int a[n+5][n+5];
    vector<matran> ve;
    int bb_ra[n+5] = {0}, bb_vao[n+5] = {0};
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
         cin >> a[i][j];
         if(a[i][j] != 0 && a[i][j]!= 10000){
            ve.push_back({i, j, a[i][j]});  
            bb_ra[i]++;
            bb_vao[j]++; 
        }
    }
    }
    if(T == 1){
        for(int i = 1; i<=n; i++){
            cout << bb_vao[i]<<" "<<bb_ra[i]<<'\n';
        }
    }
    else{
        cout << n <<" "<< ve.size()<<'\n';
        for(int i = 0; i<ve.size(); i++){
            cout << ve[i].x <<" "<<ve[i].y<<" "<<ve[i].val<<'\n';
        }
    }
}