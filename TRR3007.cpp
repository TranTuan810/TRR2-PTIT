#include <bits/stdc++.h>
using namespace std;

int n, s, cnt = 0;
vector<vector<int>> ve(105);
int a[105], vs[105];

void DFS(int i){
    if(i > n){
        for(auto x: ve[a[i-1]]){
            if(x == s){
                for(int i = 1; i<=n; i++){
                    cout << a[i]<<" ";
                }
                cout << s<<'\n';
                cnt++;
                return;
            }
            else continue;
        }
        return;
    }
    for(auto x: ve[a[i-1]]){
        if(!vs[x]){
            vs[x] = 1;
            a[i] = x;
            DFS(i+1);
            vs[x] = 0;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    cin >> n >> s;
    for(int i = 1; i <=n; i++){
        for(int j = 1; j <=n; j++){
            int x;
            cin >> x;
            if(x == 1){
                ve[i].push_back(j);
            }
        }
    }
    vs[s] = 1;
    a[1] = s;
    DFS(2);
    cout << cnt;
}