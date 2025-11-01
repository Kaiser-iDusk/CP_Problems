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
const int maxd = 32; 

void rec(int u, int p, vector<int> adj[], vector<int>& depth, vector<int>& parent){
    for(auto nb: adj[u]){
        if(nb != p) {
            depth[nb] = 1 + depth[u];
            parent[nb] = u;
            rec(nb, u, adj, depth, parent);
        }
    }
}

int find(int u, int v, vector<vector<int>>& anc, vector<int>& depth){
    if(depth[u] < depth[v]) swap(u, v);
    int diff = depth[u] - depth[v];
    int ans = diff;
    for(int i = 0; i< maxd; i++){
        if(diff & (1<<i)){
            u = anc[u][i];
        }
    }
    if(u == v) return ans;
    for(int i = maxd-1; i>= 0; i--){
        if(anc[u][i] == anc[v][i]) continue;
        u = anc[u][i];
        v = anc[v][i];
        ans += (1<<(i+1));
    }
    ans += 2;
    return ans;
}

void omynous(){
    int n, m;
    cin >> n >> m;
    vector<int> adj[n+1];
    for(int i = 1; i<= n-1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> depth(n+1, 0), parent(n+1, 0);
    rec(1, 0, adj, depth, parent);
    vector<vector<int>> anc(n+1, vector<int>(maxd, 0));
    for(int i = 1; i<= n; i++) anc[i][0] = parent[i];
    for(int i=1; i<maxd; i++){
        for(int nd = 1; nd<= n; nd++){
            anc[nd][i] = anc[ anc[nd][i-1] ][i-1];
        }
    }
    for(int i = 0; i< m; i++){
        int u, v;
        cin >> u >> v;
        int ans = find(u, v, anc, depth);
        cout << ans << "\n";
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