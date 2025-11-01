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
 
struct DSU{
    vi par;
    vi sz;
    int N = 0;

    DSU(int n){
        N = n;
        par.resize(n, 0);
        for(int i = 1; i< n; i++) par[i] = i;
        sz.resize(n, 1);
    }
    int find(int x){
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }
    bool unite(int x, int y){
        int ux = find(x), uy = find(y);
        if(ux == uy) return false;
        if(sz[ux] < sz[uy]) swap(ux, uy);
        sz[ux] += sz[uy];
        sz[uy] = 0;
        par[uy] = ux;
        return true; 
    }
};

void omynous(){
    int n, m;
    cin >> n >> m;
    DSU ds(n+1);
    priority_queue<vi> pq;
    for(int i = 0; i< m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        pq.push({-w, u, v});
    }
    int ans = 0;
    while(!pq.empty()){
        auto top = pq.top(); pq.pop();
        int wt = -top[0];
        bool ret = ds.unite(top[1], top[2]);
        if(ret){
            ans += wt;
        }
    }
    int comp = 0;
    for(int i = 1; i<= n; i++){
        if(ds.sz[i] > 0) comp++;
    }
    if(comp>1) cout << "IMPOSSIBLE\n";
    else cout << ans << "\n";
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