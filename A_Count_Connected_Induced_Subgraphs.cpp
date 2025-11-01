/*******************************************************
* Author      : SHIRSENDU
* Handle      : omynous_
*******************************************************/
 
#include<bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
const int mod = 998244353;
const int maxn = 2e5+10; 

int dp[maxn];

void dfs(int u, int p, vi adj[]){
    dp[u] = 1;
    for(auto it: adj[u]){
        if(it == p)continue;
        dfs(it, u, adj);
        (dp[u] += (dp[u]*dp[it])%mod)%=mod;
    }
}

void omynous(){
    int n;
    cin >> n;
    vi adj[n+1];
    for(int i = 0; i<n-1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    dfs(1, 0, adj);
    int sum = 0;
    for(int i = 1; i<= n; i++) sum = (sum + dp[i])%mod;
    cout << sum << "\n";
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