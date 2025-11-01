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
 
int binpow(int x, int n){
    int ans = 1;
    while(n>0){
        if(n&1){
            ans = (ans * x)%mod;
        }
        x = (x * x)%mod;
        n >>= 1;
    }
    return ans;
}

void omynous(){
    int n, k;
    cin >> n >> k;
    vector<int> adj[n+1];
    for(int i = 1; i< n; i++){
        int u, v, x;
        cin >> u >> v >> x;
        if(x == 1) continue;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    int ans = binpow(n, k);
    // cout << ans << "\n";
    vi vis(n+1, 0);
    for(int i = 1; i<= n; i++){
        if(!vis[i]){
            int sz = 0;
            vis[i] = 1;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int nd = q.front(); q.pop();
                sz++;
                for(auto it: adj[nd]){
                    if(!vis[it]){
                        vis[it] = 1;
                        q.push(it);
                    }
                }
            }
            int val = binpow(sz, k);
            ans = (ans - val + mod)%mod;
            // cout << ans << ",\n";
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