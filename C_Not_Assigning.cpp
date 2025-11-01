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
 
void omynous(){
    int n;
    cin >> n;
    vi adj[n+1];
    map<vi, int> mp;
    vi ind(n+1, 0);
    for(int i = 0; i< n-1; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
        ind[u]++;
        ind[v]++;
        mp[{u,v}] = i;
        mp[{v,u}] = i;
    }
    for(int i=1; i<= n; i++) {
        if(ind[i] > 2){
            cout << "-1\n";
            return;
        }
    }
    vi ans(n-1, 0);
    int last = -1;
    queue<int> q;
    vi vis(n+1, 0);
    vis[1] = 1;
    q.push(1);
    while(!q.empty()){
        int top = q.front(); q.pop();
        last = top;
        for(auto it: adj[top]){
            if(vis[it]) continue;
            vis[it] = 1;
            q.push(it);
        }
    }
    vi vis2(n+1, 0);
    vis2[last] = 1;
    queue<pair<int,int>> qq;
    qq.push({last, 2});
    while(!qq.empty()){
        auto f = qq.front(); qq.pop();
        int val = f.second;
        int nd = f.first;
        for(auto nb: adj[nd]){
            if(vis2[nb]) continue;
            vis2[nb] = 1;
            int nval = (val == 2)?3:2;
            qq.push({nb, nval});
            ans[mp[{nd, nb}]] = val;
        }
    }
    for(auto it: ans) cout << it << " ";
    cout << "\n";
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