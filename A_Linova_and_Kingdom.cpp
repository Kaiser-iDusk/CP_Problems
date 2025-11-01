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
const int maxn = 2e5 + 5;

int dep[maxn];
int sz[maxn];
int out[maxn];

void dfs(int u, int p, vector<int> adj[]){
    sz[u] = 1;
    out[u] = 0;
    for(auto nb: adj[u]){
        if(nb != p){
            out[u]++;
            dep[nb] = 1 + dep[u];
            dfs(nb, u, adj);
            sz[u] += sz[nb];
        }
    }
}

void omynous(){
    int n, k;
    cin>>n>>k;
    memset(dep, 0, sizeof(dep));
    memset(out, 0, sizeof(out));
    memset(sz, 0, sizeof(sz));
    vi adj[n];
    for(int i = 0; i< n-1; i++){
        int u,v;
        cin>>u>>v;
        --u, --v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    dep[0] = 1;
    dfs(0, -1, adj);
    vi vis(n, 0);
    // for(int i = 0; i< n; i++) cout << out[i] << " ";
    // cout << "\n";
    priority_queue<pair<int, int>> pq;
    for(int i = 0; i< n; i++){
        if(out[i] == 0){
            vis[i] = 1;
            pq.push({dep[i]-sz[i], i});
        }
    }
    int ans = 0;
    while(!pq.empty() && k>0){
        auto top = pq.top(); pq.pop();
        ans += top.first;
        --k;
        int nd = top.second;
        // cout << (nd+1) << ":  " << top.first << "\n";
        for(auto nb: adj[nd]){
            if(!vis[nb]){
                out[nb]--;
                if(out[nb]==0){
                    vis[nb] = 1;
                    pq.push({dep[nb]-sz[nb], nb});
                }
            }
        }
    }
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