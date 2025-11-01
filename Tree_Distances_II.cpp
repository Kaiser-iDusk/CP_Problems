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
int child[maxn];
int dp[maxn];
 
int dfs(int u, int p, vector<int> adj[]){
    child[u] = 1;
    int cnt = 0;
    for(auto nb: adj[u]){
        if(nb != p){
            cnt += dfs(nb, u, adj);
        }
    }
    child[u] += cnt;
    return child[u];
}

int up_rec(int u, int p, vector<int> adj[]){
    int ans = child[u]-1;
    for(auto nb: adj[u]){
        if(nb != p) ans += up_rec(nb, u, adj);
    }
    return ans;
}

void down_rec(int u, int p, vector<int> adj[], int totC){
    int ans = dp[u];
    if(u != 1){
        ans = dp[p] + ((totC - child[u]) - child[u]); 
    }
    dp[u] = ans;
    for(auto nb: adj[u]){
        if(nb != p) down_rec(nb, u, adj, totC);
    }
}

void omynous(){
    int n;
    cin >> n;
    vector<int> adj[n+1];
    for(int i = 1; i<= n-1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int totC = dfs(1, 0, adj);
    int zero_ans = up_rec(1, 0, adj);
    dp[1] = zero_ans;
    down_rec(1, 0, adj, totC);
    for(int i = 1; i<= n; i++) cout << dp[i] << " ";
    cout << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    memset(child, 0, sizeof(child));
    memset(dp, 0, sizeof(dp));
    while(_--){
        omynous();
    }
    return 0;
}