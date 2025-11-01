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

void omynous(){
    int n, m, q;
    cin >> n >> m >> q;
    vi adj[n+1], in(n+1, 0);
    for(int i = 0; i<= m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        in[v]++;
    }
    vi col(n+1, 0), topo;
    queue<int> q;
    for(int i = 1; i<= n; i++) if(in[i] == 0) q.push(i);
    while(!q.empty()){
        int top = q.front(); q.pop();
        topo.pb(top);
        for(auto nb: adj[top]){
            in[nb]--;
            if(in[nb] == 0) q.push(nb);
        }
    }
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