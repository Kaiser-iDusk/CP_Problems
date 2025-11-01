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
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vi dp(n, 0);
    dp[0] = 1;
    dp[1] = (arr[0] > arr[1])?3:2;
    for(int i = 2; i< n; i++){
        if(arr[i] < arr[i-1]) dp[i] += (dp[i-1] + i+1);
        else dp[i] += (dp[i-2] + (i-1)+2);
    } 
    int ans = 0;
    for(int i = 0; i< n; i++) ans += dp[i];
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