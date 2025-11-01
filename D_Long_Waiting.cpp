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
    int n, k;
    cin >> n >> k;
    vector<vector<int>> pair;
    for(int i = 0; i< n; i++){
        int a, d, sz;
        cin >> a >> d >> sz;
        pair.pb({a, d, sz});
    }
    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
    for(int i = 0; i< n; i++){
        pq.push({pair[i][0], i, 0});
    }
    int k = 0, curr = 0;
    vi ans(n, -1);
    while(!pq.empty()){
        auto top = pq.top();
        pq.pop();
        int ar = top[0], ty = top[1], id = top[2];
        if(ty == 0 && curr + pair[id][2] <= k){
            ans[k++] = ar;
            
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