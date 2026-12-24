#include <bits/stdc++.h>
using namespace std;

set<int> ke[105];
int vs[105];

void DFS(int i){
    vs[i] = 1;
    for(auto x: ke[i]){
        if(!vs[x]){
            DFS(x);
        }
    }
}
void chu_trinh_euler(int s){
    stack<int> st;
    vector<int> res;
    st.push(s);
    while(!st.empty()){
        int x = st.top();
        if(ke[x].size()!= 0){
            int u = *ke[x].begin();
            st.push(u);
            ke[x].erase(u);
            ke[u].erase(x);
        }
        else{
            st.pop();
            res.push_back(x);
        }   
    }
    reverse(res.begin(), res.end());
    for(auto x: res){
        cout << x <<" ";
    }
}
int main(){
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    int T;
    cin >> T;
    if(T == 1){
        int n;
        cin >> n;
        int bac[105] = {0};
        for(int i = 1; i<=n; i++){
            for(int j = 1; j <=n; j++){
                int x;
                cin >> x;
                if(x == 1){
                    ke[i].insert(j);
                    bac[i]++;
                }
            }
        }
        int tplt = 0;
        for(int i = 1; i<=n; i++){
            if(!vs[i]){
                DFS(i);
                tplt ++;
            }
        }
        if(tplt != 1) cout << 0;
        else{
            int loi = 0;
            for(int i = 1; i<=n; i++){
                if(bac[i] %2!=0) loi++;
            }
            if(loi == 0) cout << 1;
            else if(loi == 2) cout << 2;
            else cout << 0;
        }
    }
    else{
        int n, s;
        cin >> n >> s;
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++){
                int x;
                cin >> x;
                if(x == 1){
                    ke[i].insert(j);
                }
            }
        }
        chu_trinh_euler(s);
    }
}