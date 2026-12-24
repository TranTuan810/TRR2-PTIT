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
    vector<pair<int, int>> ve;
    while(m--){
        int x, y;
        in >> x >> y;
        ve.push_back({x, y});
        b[x] ++;
        b[y] ++;
    }
    if(t == 1){
        for(int i = 1; i<=n; i++){
            out << b[i]<<" ";
        }
    }
    else{
        out << n<<" "<<ve.size()<<endl;
        for(int i = 1; i<=n; i++){
            for(int j = 0; j < ve.size(); j++){
                if(i == ve[j].first || i == ve[j].second) out << 1 <<" ";
                else out << 0 <<" ";
            }
            out << endl;
        }
    }

}