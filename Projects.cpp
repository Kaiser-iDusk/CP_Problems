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
 
int find(vector<vector<int>>& pairs, int s, int e, int tgt){
    if(s > e) return -1;
    int ans = -1;
    while(s <= e){
        int mid = (s+e)>>1;
        if(pairs[mid][0] > tgt){
            ans = mid;
            e = mid-1;
        }
        else s = mid+1;
    }
    return ans;
}

void omynous(){
    int n;
    cin >> n;
    vector<vector<int>> pairs;
    for(int i = 0; i< n; i++){
        int x, y, p;
        cin >> x >> y >> p;
        pairs.push_back({x, y, p});
    }
    sort(all(pairs));
    vector<int> dp(n+1, 0);
    for(int i=n-1; i>= 0; i--){
        int nt = dp[i+1];
        int tk = pairs[i][2];
        int tgt = pairs[i][1];
        int idx = find(pairs, i+1, n-1, tgt);
        if(idx != -1){
            tk = dp[idx] + pairs[i][2]; 
        }
        dp[i] = max(tk, nt);
    }
    // for(auto& i: dp) cout << i << " ";
    cout << dp[0] << "\n";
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