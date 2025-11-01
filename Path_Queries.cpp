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
 
void dfs(int u, int p, vi adj[], vi &in, vi &out, int &timer) {
    in[u] = timer++;
    for(auto &v : adj[u]){
        if(v != p) dfs(v, u, adj, in, out, timer);
    }
    out[u] = timer++;
}


void update(vi& tree, int maxn, int idx, int val){
    if(idx < 1 || idx > maxn) return;
    while(idx <= maxn){
        tree[idx] += val;
        idx += (idx & (-idx));
    }
}

int query(vi& tree, int idx){
    if(idx<1) return 0;
    int ans = 0;
    while(idx>0){
        ans += tree[idx];
        idx -= (idx & (-idx));
    }
    return ans;
}

void omynous(){
    int cnt = 1;
    int n, q;
    cin >> n >> q;
    vector<int> v(n+1, 0);
    for(int i = 1; i<= n; i++) cin >> v[i];
    vector<int> adj[n+1];
    for(int i = 1; i< n; i++){
        int u, x;
        cin >> u >> x;
        adj[u].push_back(x);
        adj[x].push_back(u);
    }
    vi in(n+1, 0), out(n+1, 0);
    dfs(1, 0, adj, in, out, cnt);
    int maxi = *max_element(all(out));
    vi tree(maxi+1, 0);
    for(int i = 1; i<= n; i++){
        update(tree, maxi, in[i], v[i]);
        update(tree, maxi, out[i], -v[i]);
    }
    while(q--){
        int mode;
        cin >> mode;
        if(mode == 1){
            int nd, x;
            cin >> nd >> x;
            update(tree, maxi, in[nd], x-v[nd]);
            update(tree, maxi, out[nd], -x+v[nd]);
            v[nd] = x;
        }
        else{
            int nd;
            cin >> nd;
            cout << (query(tree, in[nd])) << "\n";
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