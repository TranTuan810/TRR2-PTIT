#include <bits/stdc++.h>
using namespace std;

int a[105][105], nx[105][105];
int P_max = -1e9, x = -1, y = -1;

int main(){
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    int n;
    cin >> n;
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=n; j++){
            int x;
            cin >> x;
            if(x != 0 && x != 10000){
                a[i][j] = x;
                nx[i][j] = i;
            }
            else{
                if(i != j)a[i][j] = 1e9;
                else{
                  a[i][j] = 0;
                  nx[i][j] = i; 
                } 
            } 
        }
    }
    
    for(int k = 1; k<=n; k++){
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++){
                if(a[i][k] != 1e9 && a[k][j] != 1e9 && a[i][j] > a[i][k] + a[k][j]){
                    a[i][j] = a[i][k] + a[k][j];
                    nx[i][j] = nx[k][j];
                }
            }
        }
    }
    for(int i = 1; i<=n; i++){
        for(int j = 1; j <=n ;j++){
            if(i != j && a[i][j] != 1e9){    
            if(a[i][j] > P_max){
                P_max = a[i][j];
                x = i;
                y = j;
            }
        }
        }
    }
    if(P_max == -1e9) cout << 0;
    else{
    
    cout << x << " "<< y<<" "<< P_max<<'\n';
    vector<int> res;
    while(y != x){
        res.push_back(y);
        y = nx[x][y];
    }
    res.push_back(x);
    reverse(res.begin(), res.end());
    for(auto x: res){
        cout << x << " ";
    }
    }
}
