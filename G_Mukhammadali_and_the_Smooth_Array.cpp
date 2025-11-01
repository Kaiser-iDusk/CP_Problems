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
    vi arr(n), cost(n);
    for(auto& it: arr) cin >> it;
    for(auto& it: cost) cin >> it;

    vi a = arr;
    int r = 0;
    sort(all(arr));
    unordered_map<int, int> mp;
    for(auto it: arr){
        if(mp.find(it) == mp.end()){
            mp[it] = r;
            r++;
        }
    }

    for(int i = 0; i< n; i++) a[i] = mp[a[i]];

    vi dp(r+1, 1e15), ndp(r+1, 1e15);

    for(int i = 0; i<= r; i++){
        if(i == a[0]) dp[i] = 0;
        else dp[i] = cost[0];
    }

    for(int i = 1; i < n; i++){
        for(int val = 0; val < r; val++){
            if(val <= a[i]){
                ndp[a[i]] = min(dp[val], ndp[a[i]]);
                ndp[val] = min(ndp[val], cost[i] + dp[val]);
            }
            else{
                ndp[val] = min(ndp[val], cost[i] + dp[val]);
            }
        }
        dp = ndp;
        for(int val = 0; val < r; val++) ndp[val] = 1e15;
    }

    int ans = 1e15;
    for(int i = 0; i<= r; i++) ans = min(ans, dp[i]);
    cout << ans << "\n";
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