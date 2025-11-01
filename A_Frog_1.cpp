#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

void solve(){
    int n;
    cin >> n;
    vi h(n);
    for(auto& i: h) cin >> i;
    vi dp(n, 0);
    for(int i = n-2; i>= 0; i--){
        if(i == n-2){
            dp[i] = abs(h[i] - h[i+1]) + dp[i+1];
        }
        else{
            dp[i] = min((abs(h[i]-h[i+1]) + dp[i+1]), (abs(h[i]-h[i+2]) + dp[i+2]));
        }
    }
    cout << dp[0] << "\n";
}

int32_t main() {
    fastio;
 
    int _ = 1;
    // cin >> _;

    while(_--){
        solve();
    }

    return 0;
}