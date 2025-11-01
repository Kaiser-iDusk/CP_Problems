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

void dfs(int u, vi adj[], vi& vis, stack<int>& stk){
    vis[u] = 1;
    for(auto it: adj[u]){
        if(vis[it]) continue;
        dfs(it, adj, vis, stk);
    }
    stk.push(u);
}

void dfs2(int u, vi adj[], vi& vis){
    vis[u] = 1;
    for(auto it: adj[u]){
        if(vis[it]) continue;
        dfs2(it, adj, vis);
    }
}

void omynous(){
    stack<int> stk;
    int n, m;
    cin >> n >> m;
    
    vi adj[n+1], radj[n+1];
    
    while(m--){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        radj[v].pb(u);
    }
    vi vis(n+1, 0);
    for(int i = 1; i<= n; i++){
        if(vis[i]) continue;
        dfs(i, adj, vis, stk);
    }
    vi scc;
    vi vis2(n+1, 0);
    
    while(!stk.empty()){
        int nd = stk.top(); 
        stk.pop();
        if(vis2[nd]) continue;
        scc.pb(nd);
        dfs2(nd, radj, vis2); 
    }

    if(scc.size() == 1){
        cout << "YES\n";
    }
    else{
        int sz = scc.size();
        cout << "NO\n";
        cout << scc[sz-1] << " " << scc[sz-2] << "\n";
    }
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