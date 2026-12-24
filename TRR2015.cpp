#include <bits/stdc++.h>
using namespace std;

int n, vs[105];
vector<vector<int>> ve(105), ve2(105);

void DFS1(int i){
    vs[i] = 1;
    for(auto x: ve[i]){
        if(!vs[x]) DFS1(x);
    }
}
void DFS2(int i){
    vs[i] = 1;
    for(auto x: ve2[i]){
        if(!vs[x]) DFS2(x);
    }
}
int kiem_tra(){
    for(int i = 1; i<=n; i++){
        DFS1(i);
        for(int i = 1; i<=n; i++){
            if(!vs[i]) return 0;
        }
        memset(vs, 0, sizeof(vs));
    }
    return 1;
}
int kiem_tra2(){
   for(int i = 1; i<=n; i++){
        DFS2(i);
        for(int i = 1; i<=n; i++){
            if(!vs[i]) return 0;
        }
        memset(vs, 0, sizeof(vs));
    }
    return 1; 
}
int main(){
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> n;
    for(int i =1 ; i<=n; i++){
        for(int j = 1; j<=n; j++){
            int x;
            cin >> x;
            if(x == 1){
                ve[i].push_back(j);
                ve2[i].push_back(j);
                ve2[j].push_back(i);
            }
        }
    }
    if(kiem_tra()) cout <<1;
    else if(kiem_tra2()) cout << 2;
    else cout << 0;
}