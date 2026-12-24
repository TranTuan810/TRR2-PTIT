#include <bits/stdc++.h>
using namespace std;

int main(){
    ifstream in;
    in.open("DT.INP");
    ofstream out;
    out.open("DT.OUT");
    int t, n, m;
    in >> t >> n >> m;
    int b[n+5] = {0};
    vector<vector<int>> ve(n+5);
    while(m--){
        int x, y;
        in >> x >> y;
        ve[x].push_back(y);
        ve[y].push_back(x);
        b[x] ++;
        b[y] ++;
    }
    if(t == 1){
        for(int i = 1; i<=n; i++){
            out << b[i]<<" ";
        }
    }
    else{
        out << n<<endl;
        int c[n + 5][n + 5] = {0};
        for(int i = 1; i<=n; i++){
            for(auto x: ve[i]){
                c[i][x] = 1;
            }
        }
        for(int i = 1; i<=n; i++){
            for(int j = 1; j <=n; j++){
                out << c[i][j]<<" ";
            }
            out << endl;
        }
    }

}