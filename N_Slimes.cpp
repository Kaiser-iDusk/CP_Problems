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
const int maxn  = 405;

int pref[maxn];
int dp[maxn][maxn];

void omynous(){
    int n;
    cin >> n;
    vi nums(n);
    for(auto& i: nums) cin >> i;
    memset(pref, 0, sizeof(pref));
    memset(dp, 0, sizeof(dp));

    pref[0] = nums[0];
    for(int i = 1; i< n; i++) pref[i] = pref[i-1] + nums[i];
    
    // for(int i = 0; i< n; i++) dp[i][i] = 0;

    for(int i = n-1; i>= 0; i--){
        for(int j = 0; j< n; j++){
            if(i<j){
                dp[i][j] = 1e18;
                for(int k = i; k< j; k++){
                    int l = dp[i][k];
                    int r = dp[k+1][j];
                    int s = (i>0)?(pref[i-1]):0;
                    int e = pref[j];
                    int join = e - s;
                    dp[i][j] = min(dp[i][j], l + join + r);
                }
            }
        }
    }

    // for(int i = 0; i< n; i++){
    //     for(int j = 0; j< n; j++) cout << dp[i][j] << " ";
    //     cout << "\n";
    // }
    cout << dp[0][n-1] << "\n";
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