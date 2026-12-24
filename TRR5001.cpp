#include <bits/stdc++.h>
using namespace std;
typedef pair<int, int> ii;

vector<vector<pair<int, int>>> ve(105);
int pa[105];
int n, s, t;
int d[105];
void Dijktra(){
    for(int i = 1; i<=n; i++) d[i] = INT_MAX;
    priority_queue<ii, vector<ii>, greater<ii>> qe;
    qe.push({0, s});
    d[s] = 0;
    
    while(!qe.empty()){
        ii x = qe.top(); qe.pop();
        if(x.first > d[x.second]) continue;
        for(auto u: ve[x.second]){
            if(d[u.first] > d[x.second] + u.second){
                pa[u.first] = x.second;
                qe.push({d[x.second] + u.second, u.first});
                d[u.first] = d[x.second] + u.second;
            }
        }
    }
    if(d[t] == INT_MAX) cout << 0;
    else{
    cout << d[t]<< endl;
    vector<int> res;
    while(t != s){
        res.push_back(t);
        t = pa[t];
    }
    res.push_back(s);
    reverse(res.begin(), res.end());
    for(auto x: res){
        cout << x << " ";
    }
}
}

int main(){
    // freopen("DN.INP", "r", stdin);
    // freopen("DN.OUT", "w", stdout);
    cin >>n >> s >>t;
    for(int i = 1; i<=n; i++){
        for(int j = 1;j <=n; j++){
            int x;
            cin >> x;
            if(x != 0 && x!= 10000) ve[i].push_back({j, x});
        }
    }
    Dijktra();
}

#include <bits/stdc++.h>
using namespace std;

int n, s, t, a[105][105], d[105], vs[105], pa[105];
vector<vector<int>> ve(105);
vector<int> res;

void dijkstra(){
	for(int i = 1; i<=n; i++){
		d[i] = a[s][i];
		pa[i]  = s;
	}
	d[s] = 0;
	vs[s] =1;
	while(1){
		int u = 0, dmin = 10000;
		for(int i = 1; i<=n; i++){
			if(!vs[i]){
				if(d[i] < dmin){
					dmin = d[i];
					u = i;
				}
			}
		}
		if(u == 0) break;
		vs[u] = 1;
		for(int i = 1; i<=n ;i++){
			if(!vs[i]){
				if(d[i] > d[u] + a[u][i]){
					d[i] = d[u] + a[u][i];
					pa[i] = u;
				}
			}
		}
	}
	cout << d[t] <<endl;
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

int main(){
	cin >> n>> s >> t;
	for(int i =1; i<=n; i++){
		for(int j =1 ; j<=n; j++){
			cin >> a[i][j];
			if(a[i][j] != 0) ve[i].push_back(j);
		}
	}
	dijkstra();
}