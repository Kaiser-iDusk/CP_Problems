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
 
int dfs(int u, int p, vi adj[], vi& dp){
    if(dp[u] != -1) return dp[u];
    int ans = 0;
    for(auto nb: adj[u]){
        if(nb != p){
            int ret = dfs(nb, u, adj, dp);
            ans = max(ans, 1+ret);
        }
    }
    return dp[u] = ans;
}

void omynous(){
    int n, m;
    cin >> n >> m;
    vi adj[n+1];
    vi zero, in(n+1, 0), dp(n+1, -1);
    for(int i = 1; i<= m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        in[v]++;
    }
    for(int i = 1; i<= n; i++){
        if(in[i] == 0) zero.pb(i);
    }
    int ans = 0;
    for(auto nd: zero){
        dfs(nd, 0, adj, dp);
    }
    for(int i = 1; i<= n; i++) ans = max(ans, dp[i]);
    cout << ans << "\n";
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