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
        vector<pair<int, int>> ve;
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
                    if(i < x) ve.push_back({i, x});
                }
            }
            i ++;
        }
        if(t == 1){
            for(auto x: ve2) cout << x << " ";
        }
        else{
            cout << n<< " "<<ve.size() <<endl;
            for(int i = 0; i<ve.size(); i++){
                cout << ve[i].first << " "<<ve[i].second<<endl;
            }
        }
}