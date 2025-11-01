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
 
const int mod = 1e9+7;
const int INF = 1e12+1;
const int maxn = 1e5+10;
int dp[maxn][2];

/*
    0->C
    1->P
    2->S
*/

void dfs(int u, int p, vi adj[], string& s){
    dp[u][0] = dp[u][1] = 0;
    if(s[u-1] == 'S') dp[u][1] = INF;
    if(s[u-1] == 'P') dp[u][0] = INF;
    
    for(auto it: adj[u]){
        if(it == p) continue;
        dfs(it, u, adj, s);
        dp[u][0] += min(dp[it][0], dp[it][1]+1);
        dp[u][1] += min(dp[it][1], dp[it][0]+1);
    }
}

void omynous(){
    int n;
    cin >> n;
    vi adj[n+1];
    string s;
    for(int i = 2; i<= n; i++){
        int u;
        cin >> u;
        adj[i].pb(u);
        adj[u].pb(i);
    }
    cin >> s;
    dfs(1, 0, adj, s);
    cout << min(dp[1][0], dp[1][1]) << "\n";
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