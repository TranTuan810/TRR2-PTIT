#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second 

int n, s, t;
vector<pair<pair<int, int>, int>> ve(105);
int d[105], pa[105];

void Bellman_ford(){
    for(int i = 1; i<=n; i++) d[i] = 1e9;
    d[s] = 0;
    for(int i = 1; i<=n-1; i++){
        for(auto x: ve){
            if(d[x.fi.fi] < 1e9){
                if(d[x.fi.se] > d[x.fi.fi] + x.se){
                    d[x.fi.se] = d[x.fi.fi] + x.se;
                    pa[x.fi.se] = x.fi.fi;
                }
            }
        }
    }
    int bien_doi = 0;
    for(auto x: ve){
        if(d[x.fi.fi] < 1e9){
                if(d[x.fi.se] > d[x.fi.fi] + x.se){
                    d[x.fi.se] = d[x.fi.fi] + x.se;
                    pa[x.fi.se] = x.fi.fi;
                    bien_doi ++;
                }
            }
    }
    if(bien_doi != 0) cout << -1;
    else{
        if(d[t] == 1e9) cout << 0;
        else{
            cout << d[t]<<'\n';
            vector<int> res;
            while(t != s){
                res.push_back(t);
                t = pa[t];
            }
            res.push_back(s);
            reverse(res.begin(), res.end());
            for(auto x: res){
                cout << x << " ";
            }
        }
    }
}

int main(){
    // freopen("BN.INP", "r", stdin);
    // freopen("BN.OUT", "w", stdout);
    cin >> n >> s >> t;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            int x;
            cin >> x;
            if(x!= 0 && x!= 10000){
                ve.push_back({{i, j}, x});
            }
        }
    }
    Bellman_ford();
}