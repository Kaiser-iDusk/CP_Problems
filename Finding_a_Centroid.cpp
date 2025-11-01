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
int N;
 
void dfs(int u, int p, vi& sub, vi adj[]){
    sub[u] = 1;
    for(auto it: adj[u]){
        if(it != p){
            dfs(it, u, sub, adj);
            sub[u] += sub[it];
        }
    }
}

int dfs2(int u, int p, vi adj[], vi& sub){
    for(auto it: adj[u]){
        if(p != it){
            if(2*sub[it] > N) return dfs2(it, u, adj, sub);
        }
    }
    return u;
}

void omynous(){
    int n;
    cin >> n;
    N = n;
    vector<int> adj[n+1];
    for(int i = 1; i< n; i++){
        int u, v;
        cin>> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    vi sub(n+1, 0);
    dfs(1, 0, sub, adj);
    vi dp(n+1, 0);
    int ret = dfs2(1, 0, adj, sub);
    cout << ret << "\n";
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