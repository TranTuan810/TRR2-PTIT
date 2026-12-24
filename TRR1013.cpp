//TAT
#include <bits/stdc++.h>
using namespace std;

int main(){
freopen("DT.INP", "r", stdin);
freopen("DT.OUT", "w", stdout);
ios_base::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
 int T;
 cin >> T;
 int n;
 cin >> n;
 int a[n+5][n+5];
 int bb_ra[n+5] = {0}, bb_vao[n+5] = {0};
 vector<vector<int>> ve(n+5); 
 for(int i = 1; i<=n; i++){
    for(int j = 1; j<= n; j++){
        cin >> a[i][j];
        if(a[i][j] == 1){
            bb_ra[i]++;
            bb_vao[j]++;
            ve[i].push_back(j);
        }
    }
 }
 if(T == 1){
    for(int i= 1; i<=n; i++){
        cout << bb_vao[i]<<" "<<bb_ra[i]<<'\n';
    }
 }
 else{
    cout << n <<'\n';
    for(int i = 1; i<= n; i++){
        cout << ve[i].size()<<" ";
        for(auto x: ve[i]){
            cout << x << " ";
        }
        cout << endl;
    }
 }


 return 0;
}