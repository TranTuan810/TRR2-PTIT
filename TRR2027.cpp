#include <bits/stdc++.h>
using namespace std;

int vs[105];
vector<vector<int>> danh_sach_ke(105);
void BFS(int i, int a, int b){
    vs[i] = 1;
    queue<int> qe;
    qe.push(i);
    while(!qe.empty()){
        int x = qe.front();
        qe.pop();
        for(auto u: danh_sach_ke[x]){
            if((u == a && x == b) || (u == b && x == a)) continue;
            if(!vs[u]){
                qe.push(u);
                vs[u] = 1; 
            }
        }
    }
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    int n;
    cin >> n;
    int a[n+5][n+5];
    vector<pair<int, int>> ve, res;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j <=n ;j++){
            cin >> a[i][j];
            if(a[i][j] == 1 && i < j) ve.push_back({i, j});
        }
    }
    for(auto x: ve){
        danh_sach_ke[x.first].push_back(x.second);
        danh_sach_ke[x.second].push_back(x.first);
    }
    int init = 0;
    for(int i = 1; i<=n; i++){
        if(vs[i] == 0){
            BFS(i, -1, -1);
            init++;
        }
    }
    for(auto x: ve){
        memset(vs,0, sizeof(vs));
        int dem = 0;
        for(int i = 1; i<=n; i++){
            if(vs[i] == 0){
                BFS(i, x.first, x.second);
                dem++;
            }
        }
        if(dem > init) res.push_back(x);
    }
    cout << res.size()<<endl;
    for(auto x: res){
        cout << x.first << " "<<x.second<<endl;
    }
}