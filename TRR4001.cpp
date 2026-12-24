//TAT
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ve(105);
int vs[105];
vector<pair<int, int>> res;

void DFS(int i){
    vs[i] = 1;
    for(auto x: ve[i]){
        if(!vs[x]){
            res.push_back({min(i, x), max(i, x)});
            DFS(x);
        }
    }
}
void BFS(int i){
    queue<int> qe;
    qe.push(i);
    vs[i] = 1;
    while(!qe.empty()){
        int x = qe.front();
        qe.pop();
        for(auto u : ve[x]){
            if(!vs[u]){
                qe.push(u);
                vs[u] = 1;
                res.push_back({min(x, u), max(x, u)});
            }
        }
    }
}
int main(){
ios_base::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
freopen("CK.INP", "r", stdin);
freopen("CK.OUT", "w", stdout);
 int T;
 cin >> T;
 int n, k;
 cin >> n >> k;
 for(int i = 1; i<=n; i++){
    for(int j = 1; j<=n ; j++){
        int x;
        cin >> x;
        if(x == 1) ve[i].push_back(j);
    }
 }
 if(T == 1){
    DFS(k);
    if(res.size() != n-1) cout << "0";
    else{
    cout << res.size()<<'\n';
    for(auto x: res){
        cout << x.first << " "<< x.second<<'\n';
    }
    }
 }
 else{
    BFS(k);
     if(res.size() != n-1) cout << "0";
    else{
    cout << res.size()<<'\n';
    for(auto x: res){
        cout << x.first << " "<< x.second<<'\n';
    }
    }
 }
 return 0;
}