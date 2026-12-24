#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> ve(105), ve2(105);
int so = 0, n, vs[105];

void DFS(int i){
    vs[i] = 1;
    ve2[so].push_back(i);
    for(auto x: ve[i]){
        if(!vs[x]) DFS(x);
    }
}
void BFS(int i){
    queue<int> qe;
    qe.push(i);
    vs[i] = 1;
    while(!qe.empty()){
        int x = qe.front();
        ve2[so].push_back(x);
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
    for(int i = 1; i<=n; i++){
        if(!vs[i]){
            so++;
            DFS(i);
        }
    }
    cout << so<<endl;
    for(int i = 1; i<=so; i++){
        sort(ve2[i].begin(), ve2[i].end());
        for(auto x: ve2[i]){
            cout << x <<" ";
        }
        cout << endl;
    }
}