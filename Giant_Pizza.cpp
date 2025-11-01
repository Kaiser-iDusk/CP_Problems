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

void dfs(int u, vi adj[], vi& vis, stack<int> &stk){
    vis[u] = 1;
    for(auto nb: adj[u]){
        if(vis[nb]) continue;
        dfs(nb, adj, vis, stk);
    }
    stk.push(u);
}

void dfs2(int u, vi adj[], vi& vis, int mark){
    vis[u] = mark;
    for(auto nb: adj[u]){
        if(vis[nb]) continue;
        dfs2(nb, adj, vis, mark);
    }
}
 
void omynous(){
    int n, m;
    cin >> n >> m;
    int N = 2*m;

    vi adj[N], radj[N];

    auto neg = [&](int x) { return x < m ? x + m : x - m; };

    for(int i = 0; i< n; i++){
        int u, v;
        char x, y;
        cin >> x >> u >> y >> v;
        --u, --v;

        int ru = neg(u), rv = neg(v);

        if(x == '-'){
            u += m;
            ru = neg(u);
        }

        if(y == '-'){
            v += m;
            rv = neg(v);
        }
        
        adj[neg(u)].pb(v);
        adj[neg(v)].pb(u);

        radj[u].pb(neg(v));
        radj[v].pb(neg(u));
    }

    vi vis(N, 0);
    stack<int> stk;

    for(int i = 0; i< N; i++){
        if(vis[i]) continue;
        dfs(i, adj, vis, stk);
    }

    vi vis2(N, 0);
    int mark = 1;

    while(!stk.empty()){
        int nd = stk.top(); stk.pop();
        if(vis2[nd]) continue;
        dfs2(nd, radj, vis2, mark);
        mark++;
    }

    // for(auto it: vis2) cout << it << " ";
    // cout << " \n";

    vi comp(m, 0);
    for(int i = 0; i< m; i++){
        if(vis2[i] == vis2[neg(i)]){
            cout << "IMPOSSIBLE\n";
            return;
        }
        else if(vis2[i] > vis2[neg(i)]) {
            comp[i] = 1;
        }
    }
    for(auto it: comp) {
        cout << ((it == 1)?"+ ":"- ");
    }
    cout << "\n";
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