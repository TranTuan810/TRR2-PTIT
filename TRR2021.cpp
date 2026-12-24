#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ve(105);
int vs[105];

void DFS(int i){
    vs[i] = 1;
    for(int x: ve[i]){
        if(!vs[x]){
            DFS(x);
        }
    }
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    int n;
    cin >> n;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            int x;
            cin >> x;
            if(x == 1){
               ve[i].push_back(j); 
            }
        }
    }
    int tplt = 0;
    for(int i = 1; i<=n; i++){
        if(!vs[i]){
            DFS(i);
            tplt++;
        }
    }
    vector<int> res;
    for(int i = 1; i<=n; i++){
        memset(vs, 0, sizeof(vs));
        vs[i] = 1;
        int dem = 0;
        for(int j = 1; j<=n; j++){
            if(!vs[j]){
                DFS(j);
                dem++;
            }
        }
        if(dem > tplt){
            res.push_back(i);
        }
    }
    cout << res.size()<<endl;
    for(auto x:res){
        cout << x <<" ";
    }
}