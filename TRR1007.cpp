#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);

    int t;
    cin >> t;
        int n, tmp;
        cin >> n;
        tmp = n;
        cin.ignore();
        vector<vector<int>> ve(n+5);
        vector<int> ve2;
        int i = 1;
        while(tmp --){
            string s;
            getline(cin, s);
            stringstream ss(s);
            string word;
            int dem = 0;
            while(ss >> word){
                int x = stoi(word);
                if(dem == 0){
                    ve2.push_back(x);
                    dem ++;
                    continue;
                }
                else{
                    ve[i].push_back(x);
                }
            }
            i ++;
        }
        if(t == 1){
            for(auto x: ve2) cout << x << " ";
        }
        else{
            cout << i - 1 <<endl;
        int a[n + 5][n + 5] = {0};
        for(int i = 1; i<=n; i++){
            for(auto x: ve[i]){
                a[i][x] = 1;
            }
        }
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++) cout <<a[i][j]<<" ";
            cout << endl;
        }
        }
}