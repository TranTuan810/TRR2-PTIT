#include <bits/stdc++.h>
using namespace std;

vector<vector<pair<int, int>>> ve(105);
int vs[105], n, s, a[105][105];

void Prim(){
    vector<pair<int, int>> res;
    int sum = 0;
    auto cmp = [](pair<int, pair<int, int>> a, pair<int, pair<int, int>> b){
        if(a.first != b.first){
            return a.first > b.first;
        }
        else{
            if(a.second != b.second) return a.second.first > b.second.first;
            else return a.second.first > b.second.first;
        }
    };
    priority_queue< pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,decltype(cmp)> qe(cmp);
    vs[s] = 1;
    int cnt = 0;
    for(auto x: ve[s]){
        qe.push({x.second, {x.first, s}});
    }
    while(!qe.empty() && cnt != n-1){
        auto x = qe.top();
        qe.pop();
        if(vs[x.second.first]) continue;
        vs[x.second.first] = 1;
        cnt++;
        sum += x.first;
        // cout << x.second.second;
        res.push_back({min(x.second.first, x.second.second), max(x.second.first, x.second.second)});
        for(auto u: ve[x.second.first]){
            if(!vs[u.first]){
                qe.push({u.second, {u.first, x.second.first}});
            }
        }
    }


    if(cnt == n-1){
        cout << sum<<endl;
    for(auto x: res){
        cout << x.first<<" "<<x.second<<" "<<a[x.first][x.second]<<'\n';
    }
    }
    else cout << 0; 
    
}


int main(){
    // freopen("CK.INP", "r", stdin);
    // freopen("CK.OUT", "w", stdout);
    cin >> n >> s;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            int x;
            cin >> x;
            a[i][j] = x;
            if(x != 0 && x!= 10000){
                ve[i].push_back({j, x});
            }
        }
    }
    Prim();

}