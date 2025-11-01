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
const int maxn = 1e5 + 5;

int dp[maxn][2];
 
int dfs(int u, int p, int ty, vi adj[], vector<vi>& wt){
    if(dp[u][ty] != -1) return dp[u][ty];
    int ans = 0;
    for(auto nb: adj[u]){
        if(nb == p) continue;
        int o1 = abs(wt[u][ty] - wt[nb][0]) + dfs(nb, u, 0, adj, wt);
        int o2 = abs(wt[u][ty] - wt[nb][1]) + dfs(nb, u, 1, adj, wt);
        ans += max({o1, o2});
    }
    return dp[u][ty] = ans;
}

void omynous(){
    int n;
    cin >> n;
    vi adj[n+1];
    vector<vi> wts(n+1);
    for(int i = 0; i< n; i++){
        int l, r;
        cin >> l >> r;
        wts[i+1] = {l, r};
    }
    for(int i = 0; i< n-1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    for(int i = 0; i< maxn; i++) dp[i][0] = dp[i][1] = -1;
    dfs(1, 0, 0, adj, wts);
    dfs(1, 0, 1, adj, wts);
    cout << max(dp[1][0], dp[1][1]) << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}