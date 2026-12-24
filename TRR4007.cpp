#include <bits/stdc++.h>
using namespace std;

int pa[105], n, m;
vector<pair<pair<int, int>, int>> ve;

bool cmp(pair<pair<int, int>, int> a, pair<pair<int, int>, int> b){
    return a.second < b.second;
}

void init(){
    for(int i = 1; i<=n; i++){
        pa[i] = i;
    }
}
int find(int i){
    if(i == pa[i]) return i;
    int p = find(pa[i]);
    pa[i] = p;
    return p;
}
int Union(int a, int b){
    a = find(a);
    b = find(b);
    if(a == b) return 0;
    else{
        if(a < b) pa[b] = a;
        else pa[a] = b;
        return 1;
    }
}

void Krustal(){
    vector<pair<pair<int, int>, int>> res;
    int sum = 0;
    for(auto x: ve){
        if(Union(x.first.second, x.first.first)){
            res.push_back(x);
            sum += x.second;
        }
        else continue;
    }
    if(res.size() == n-1){
        cout << sum <<endl;
        for(auto x: res){
            cout << x.first.first<<" "<<x.first.second<<" "<<x.second<<endl;
        }
    }
    else cout << 0;
}

int main(){
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> n >> m;
    init();
    while(m--){
        int x, y, v;
        cin >> x >> y >> v;
        ve.push_back({{x, y}, v});
    }stable_sort(ve.begin(), ve.end(), cmp);
    Krustal();
}