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
 
void dfs(int u, int p, vi adj[], vi& heights){
    heights[u] = 1;
    int loc = 0;
    for(auto it: adj[u]){
        if(it != p){
            dfs(it, u, adj, heights);
            loc = max(loc, heights[it]);
        }
    }
    heights[u] += loc;
}

void dfs2(int u, int p, int dpt, vi adj[], vi& hts, int& cnt, int mid){
    if(dpt > mid){
        int exc = hts[u]+1;
        int q = exc / mid, r = (exc % mid);
        cnt += (q + ((r > 0)?1:0));
        return;
    }
    for(auto it: adj[u]){
        if(it != p){
            dfs2(it, u, dpt+1, adj, hts, cnt, mid);
        }
    }
}

bool isp(int mid, vi adj[], vi& heights, int k){
    int cnt = 0;
    for(auto it: adj[1]){
        dfs2(it, 1, 2, adj, heights, cnt, mid);
    }
    return cnt <= k;
}

void omynous(){
    int n, k;
    cin >> n >> k;
    vi adj[n+1];
    for(int i = 0; i< n-1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    vi heights(n+1, 0);
    dfs(1, 0, adj, heights);
    int lo = 1, hi = heights[1], ans = hi;
    while(lo <= hi){
        int mid = (lo + hi)>>1;
        if(isp(mid, adj, heights, k)){
            hi = mid-1;
            ans = mid;
        }
        else lo = mid+1;
    }
    cout << ans << "\n";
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