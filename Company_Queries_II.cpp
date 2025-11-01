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
const int LOG = 33;
const int maxn = 2e5 + 5;

void dfs(int u, int p, vector<int> adj[], vector<int>& depth){
    for(auto nb: adj[u]){
        if(nb != p) {
            depth[nb] = 1 + depth[u];
            dfs(nb, u, adj, depth);
        }
    }
}

void omynous(){
    int n, q;
    cin >> n >> q;
    vector<int> parent(n+1, 0);
    for(int i = 2; i<= n; i++) cin >> parent[i];
    vector<int> adj[n+1];
    for(int i = 1; i<= n; i++){
        if(parent[i]>0){
            adj[i].push_back(parent[i]);
            adj[parent[i]].push_back(i);
        }
    }
    vector<vector<int>> up(n+1, vector<int>(LOG, -1));
    for(int i = 1; i<= n; i++) up[i][0] = parent[i];
    for(int l = 1; l< LOG; l++){
        for(int i = 1; i<= n; i++){
            if(up[i][l-1] == -1) continue;
            up[i][l] = up[up[i][l-1]][l-1];
        }
    }
    vector<int> depth(n+1, 0);
    dfs(1, 0, adj, depth);
    while(q--){
        int u, v;
        cin >> u >> v;
        if(depth[u] < depth[v]) swap(u, v);
        int diff = depth[u] - depth[v];
        for(int j = LOG-1; j>= 0; j--){
            if(diff & (1<<j) && up[u][j] != -1) u = up[u][j];
        }
        if(u == v){
            cout << u << "\n";
            continue;
        }
        for(int j = LOG-1; j>= 0; j--){
            if(up[u][j] != up[v][j] && up[u][j] != -1 && up[v][j] != -1){
                u = up[u][j];
                v = up[v][j];
            }
        }
        cout << up[u][0] << "\n";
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