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
int cnt = 1;

void dfs(int u, int p, vi& mp, vi& rng, vi adj[]){
    mp[u] = cnt;
    rng[u] = cnt;
    for(auto it: adj[u]){
        if(it != p){
            cnt++;
            dfs(it, u, mp, rng, adj);
            rng[u] = max(rng[u], rng[it]);
        }
    }
}

void update(vi& tree, int maxn, int idx, int val, int old){
    while(idx <= maxn){
        tree[idx] += (val - old);
        idx += (idx & (-idx));
    }
}

void build(vi& tree, vi& val, vi& mp){
    int n = val.size()-1;
    for(int i = 1; i< val.size(); i++){
        update(tree, n, mp[i], val[i], 0);
    }
}

int query(vi& tree, int idx){
    if(idx < 1) return 0;
    int ans = 0;
    while(idx>0){
        ans += tree[idx];
        idx -= (idx & (-idx));
    }
    return ans;
}
 
void omynous(){
    cnt = 1;
    int n, q;
    cin >> n >> q;
    vi v(n+1, 0);
    for(int i = 1; i<= n; i++) cin >> v[i];
    vector<int> adj[n+1];
    for(int i = 1; i< n; i++) {
        int u, x;
        cin >> u >> x;
        adj[u].push_back(x);
        adj[x].push_back(u);
    }
    vi mp(n+1, 0), range(n+1, 0);
    dfs(1, 0, mp, range, adj);
    vi tree(n+1, 0);
    build(tree, v, mp);
    // for(auto it: tree) cout << it << " ";
    // cout << "\n";
    while(q--){
        int mode;
        cin >> mode;
        if(mode == 1){
            int nd, x;
            cin >> nd >> x;
            update(tree, n, mp[nd], x, v[nd]);
            v[nd] = x;
        }
        else{
            int nd;
            cin >> nd;
            cout << (query(tree, range[nd]) - query(tree, mp[nd]-1)) << "\n";
        }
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