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
int dp1[305][305], dp2[305][305];
 
void omynous(){
    int n;
    cin >> n;
    vi a(n);
    for (auto &x : a) cin >> x;

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) dp1[i][j] = 0;
    }
    dp1[0][0] = 1;

    for (int i = 0; i < n; i++) {
        int v = a[i];
        for (int j = 0; j <= n; j++) {
            for (int k = j; k <= n; k++) dp2[j][k] = 0;
        }
        for (int j = 0; j <= n; j++) {
            for (int k = j; k <= n; k++) {
                int cur = dp1[j][k];
                if (!cur) continue;
                dp2[j][k] += cur;
                if (dp2[j][k] >= mod) dp2[j][k] -= mod;
                if (v >= k) {
                    dp2[j][v] += cur;
                    if (dp2[j][v] >= mod) dp2[j][v] -= mod;
                } else if (v >= j) {
                    dp2[v][k] += cur;
                    if (dp2[v][k] >= mod) dp2[v][k] -= mod;
                }
            }
        }
        for (int j = 0; j <= n; j++) {
            for (int k = j; k <= n; k++) dp1[j][k] = dp2[j][k];
        }
    }

    int ans = 0;
    for (int i = 0; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            ans += dp1[i][j];
            if (ans >= mod) ans -= mod;
        }
    }
    cout << ans << '\n';
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int T;
    cin >> T;
    while(T--){
        omynous();
    }
    return 0;
}
