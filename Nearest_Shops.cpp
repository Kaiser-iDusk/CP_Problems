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
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> adj[n+1];
    vector<int> shop(k, 0);
    for(int i = 0; i< k; i++) cin >> shop[i];
    for(int i = 0; i< m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<vector<int>> dist(n+1, vector<int>(3, 1e9));
    vector<vector<int>> shp(n+1, vector<int>(3, -1));
    queue<pair<int, int>> q;
    for(auto sh: shop){
        dist[sh][1] = 0;
        shp[sh][1] = sh;
        q.push(sh);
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