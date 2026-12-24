#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ve(105);
int vs[105];

void BFS(int i){
    queue<int> qe;
    qe.push(i);
    while(!qe.empty()){
        int x = qe.front();
        qe.pop();
        for(auto u: ve[x]){
            if(!vs[u]){
                vs[u] = 1;
                qe.push(u);
            }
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
            BFS(i);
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
                BFS(j);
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