//TAT
#include <bits/stdc++.h>
using namespace std;

int vs[105], pa[105], dem[105], n, s, t;
vector<vector<int>> ve(105);

void DFS(int i){
    vs[i] = 1;
    for(auto x: ve[i]){
        if(!vs[x]){
            pa[x] = i;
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
        for(auto u: ve[x]){
            if(!vs[u]){
                vs[u] = 1;
                pa[u] = x;
                qe.push(u);
            }
        }
    }
}
void path(){
    BFS(s);
    if(vs[t] == 0){
        cout <<0;
    }
    else{
        vector<int> res;
        while(t != s){
            res.push_back(t);
            t = pa[t];
        }
        res.push_back(s);
        reverse(res.begin(), res.end());
        for(auto x: res){
            cout << x<< " ";
        }
    }
    cout << '\n';
}
int so_cach(){
    int cnt = 0;
    for(auto x: ve[s]){
       for(auto x2: ve[x]){
        if(x2 == s) continue;
        if(x2 == t) cnt ++;
       }
    }
    return cnt;
}

int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
ios_base::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
 int T;
 cin >> T;
 cin >> n >> s >> t;
 for(int i = 1; i<= n; i++){
    for(int j = 1; j<=n; j++){
        int x;
        cin >> x;
        if(x == 1){
            ve[i].push_back(j);
        }
    }
 }
 if(T == 1) cout << so_cach();
 else path();
 return 0;
}