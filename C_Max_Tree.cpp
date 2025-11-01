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
    int n;
    cin >> n;
    vi adj[n+1];
    vi indeg(n+1, 0);
    for(int i = 1; i< n; i++){
        int u, v, x, y;
        cin >> u >> v >> x >> y;
        if(u > v){
            swap(u, v);
            swap(x, y);
        }
        if(x >= y){
            adj[v].push_back(u);
            indeg[u]++;
        }
        else {
            adj[u].push_back(v);
            indeg[v]++;
        }
    }
    queue<int> q;
    int cnt = 1;
    for(int i = 1; i<= n; i++) if(indeg[i] == 0) q.push(i);
    vi ans(n, 0);
    while(!q.empty()){
        int top = q.front(); q.pop();
        ans[top-1] = cnt;
        cnt++;
        for(auto it: adj[top]){
            indeg[it]--;
            if(indeg[it] == 0){
                q.push(it);
            }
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