/*******************************************************
* Author      : SHIRSENDU
* Handle      : _omynous
*******************************************************/
 
#include<bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
const int mod = 1e9+7;
 
const int maxn = 2e5 + 5;
set<int> colors[maxn];

void dfs(int u, int p ,vi adj[], vi& cnt){
    for(auto it: adj[u]){
        if(it != p){
            dfs(it, u, adj, cnt);

            if(colors[it].size() > colors[u].size()) swap(colors[it], colors[u]);
            for(auto col: colors[it]) colors[u].insert(col);
        }
    }
    cnt[u] = colors[u].size();
}

void omynous(){
    int n;
    cin >> n;
    vi cnt(n+1, 1);
    for(int i = 1; i<= n; i++) {
        int c;
        cin >> c;
        colors[i].insert(c);
    }
    vector<int> adj[n+1];
    for(int i = 1; i< n; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1, 0, adj, cnt);
    for(int i = 1; i<= n; i++) cout << cnt[i] << " ";
    cout << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}