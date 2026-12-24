#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("DT.INP", "r", stdin);
    // freopen("DT.OUT", "w", stdout);
    ifstream in;
    in.open("DT.INP");
    ofstream out;
    out.open("DT.OUT");
    int t;
    in >> t;
    int n;
    in >> n;
    int a[n+5][n+5];
    int b[n+5] = {0};
    vector<pair<int, int>> ve;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
        in >> a[i][j];
        if(a[i][j] == 1){
            b[i] ++;
            if(i < j) ve.push_back({i, j});
        }
    }
    }
    if(t == 1){
        for(int i = 1; i<=n; i++){
            out << b[i]<<" ";
        }
    }
    else{
        // for(auto x : ve){
        //     out << x.first<<" "<<x.second<<endl;
        // }
        out << n <<" "<< ve.size()<<endl;
        for(int i = 1; i<=n; i++){
            for(int j = 0; j<ve.size(); j++){
                if(i == ve[j].first || i == ve[j].second) out << 1<<" ";
                else out <<0 <<" ";
            }
            out <<endl;
        }
    }
}