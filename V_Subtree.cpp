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
 
int mod = 1e9+7;
 
int dfs1(int u, int p, vi adj[], vi& cnt, vi& pcnt){
    int loc = 1;
    bool cld = false;
    for(auto it: adj[u]){
        if(it != p){
            cld = true;
            int ret = dfs1(it, u, adj, cnt);
            loc *= (ret + 1);
        }
    }
    if(!cld) {
        cnt[u] = 1;
        return 1;
    }
    else cnt[u] = loc;
    for(auto it: adj[u]){
        if(it != p){
            pcnt[it] = loc / (cnt[it] + 1);
        }
    }
    return cnt[u];
}

void dfs2(int u, int p, vi adj[], vi& dp, vi& pcnt, vi& cnt){
    if(p > 0){
        dp[u] = cnt[u] * (1 + pcnt[u]);
    }
    
}

void omynous(){
    int n, m;
    cin >> n >> m;
    mod = m;
    vi adj[n+1];
    for(int i = 1; i< n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    vi dp(n+1, 0), cnt(n+1, 0), pcnt(n+1, 0);
    dp[1] = dfs1(1, 0, adj, cnt, pcnt);
    dfs2(1, 0, adj, dp, pcnt, cnt);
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