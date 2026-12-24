//TAT
#include <bits/stdc++.h>
using namespace std;

struct matran{
    int x, y, val;
};

vector<matran> ma;
int a[105];

int main(){
 freopen("DT.INP", "r", stdin);
 freopen("DT.OUT", "w", stdout);
 int T;
 cin >> T;
 int n, m;
 cin >> n >> m;
 while(m--){
    int x, y, z;
    cin >> x >> y >> z;
    ma.push_back({x, y, z});
    a[x] ++;
    a[y] ++;
 }
 if(T == 1){
    for(int i = 1; i<=n; i++){
        cout << a[i]<<" ";
    }
 }
 else{
    cout << n << endl;
    int b[n+5][n+5] = {0};
    for(int i = 0; i< ma.size(); i++){
        // cout << ma[i].val<<endl;
        b[ma[i].x][ma[i].y] = ma[i].val;
        b[ma[i].y][ma[i].x] = ma[i].val;
    }
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            if(b[i][j] == 0) b[i][j] = 10000;
            if(i == j) b[i][j] = 0;
            cout << b[i][j]<<" ";
        }
        cout << "\n";
    }
 }
 
 return 0;
}