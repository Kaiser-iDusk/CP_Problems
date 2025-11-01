/*******************************************************
* Author      : SHIRSENDU (adapted)
* Handle      : omynous_
* Fix         : O(n) rerooting by precomputing child sums
*******************************************************/

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS ios::sync_with_stdio(false); cin.tie(nullptr);
const int maxn = 200007;

vector<int> adjLocal[maxn];
int cntLocal[maxn], auxLocal[maxn], dpLocal[maxn], childAuxSum[maxn];

void dfs1(int u, int p, int k){
    cntLocal[u] = 1;
    auxLocal[u] = 0;
    childAuxSum[u] = 0;
    for(int v : adjLocal[u]){
        if(v == p) continue;
        dfs1(v, u, k);
        cntLocal[u] += cntLocal[v];
        auxLocal[u] += auxLocal[v];
        childAuxSum[u] += auxLocal[v]; // sum of aux over children (relative to root 1)
    }
    if(cntLocal[u] >= k) auxLocal[u]++; // this node's subtree qualifies
}

void dfs2_reroot(int u, int p, int k){
    for(int v : adjLocal[u]){
        if(v == p) continue;
        // Use the formula you had but **without** looping over v's children:
        // dp[v] = dp[u] - aux[v]  (remove v-subtree contribution from parent's count)
        // adjust for the "complement" part of tree relative to root=1
        // then add precomputed childAuxSum[v] (sum over v's children)
        dpLocal[v] = dpLocal[u] - auxLocal[v];

        if ( (cntLocal[1] - cntLocal[v]) < k ) dpLocal[v]--; // complement small -> was not counted?
        if ( cntLocal[1] >= k ) dpLocal[v]++; // whole tree >= k -> counted once (same for all)

        dpLocal[v] += childAuxSum[v]; // add v's children's aux (precomputed)

        dfs2_reroot(v, u, k);
    }
}

void solve_case(){
    int n, k;
    cin >> n >> k;

    for(int i = 1; i <= n; ++i){
        adjLocal[i].clear();
        cntLocal[i] = auxLocal[i] = dpLocal[i] = childAuxSum[i] = 0;
    }

    for(int i = 1; i < n; ++i){
        int u, v;
        cin >> u >> v;
        adjLocal[u].pb(v);
        adjLocal[v].pb(u);
    }

    dfs1(1, 0, k);
    dpLocal[1] = auxLocal[1];
    dfs2_reroot(1, 0, k);

    long long ans = 0;
    for(int i = 1; i <= n; ++i) ans += dpLocal[i];
    cout << ans << '\n';
}

int32_t main(){
    CODE_BY_OMYNOUS;
    int T;
    cin >> T;
    while(T--) solve_case();
    return 0;
}
