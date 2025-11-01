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
const int LOG = 33;
const int maxn = 2e5 + 5;
int up[maxn][LOG]; 
 
void dfs(int u, int p, vector<int> adj[]){
    up[u][0] = p;
    for(int j = 1; j< LOG; j++){
        if(up[u][j-1] == 0) break; 
        up[u][j] = up[up[u][j-1]][j-1];
    }
    for(auto nb: adj[u]){
        if(nb != p) dfs(nb, u, adj);
    }
}

void omynous(){
    int n, q;
    cin >> n >> q;
    vector<int> adj[n+1];
    for(int i = 2; i<= n; i++) {
        int u = i, v;
        cin >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1, 0, adj);
    // for(int i = 0; i<= n; i++){
    //     cout << i << ": ";
    //     for(int j = 0; j<= 5; j++) cout << up[i][j] << " ";
    //     cout << "\n"; 
    // }
    while(q--){
        int u, v;
        cin >> u >> v;
        int curr = u, bit = 0;
        while(v>0){
            if(v&1){
                curr = up[curr][bit];
            }
            v >>= 1;
            bit++;
        }
        if(curr == 0) curr = -1;
        cout << curr << "\n";
    }
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    memset(up, -1, sizeof(up));

    while(_--){
        omynous();
    }
    return 0;
}