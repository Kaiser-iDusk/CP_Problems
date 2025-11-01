/*******************************************************
* Author      : SHIRSENDU
* Handle      : omynous_
*******************************************************/

#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define CODE_BY_OMYNOUS ios::sync_with_stdio(false); cin.tie(nullptr);

void omynous(){
    int n, k; 
    cin >> n >> k;
    
    int tot = n*(n-1)/2;
    int tgt = tot - k;
    vector<vector<int>> dp(n+1, vector<int>(tot+1, -1));
    dp[0][0] = 0;

    for(int i=1; i<=n; i++){
        for(int j=0; j<=tot; j++){
            for(int len=1; len<=i; len++){
                int val = len*(len-1)/2;
                if(j>=val && dp[i-len][j-val]!=-1){
                    dp[i][j] = len;
                    break;
                }
            }
        }
    }

    if(tgt<0 || dp[n][tgt]==-1){
        cout << 0 << '\n';
        return;
    }

    vi ans;
    int i=n, j=tgt;
    while(i>0){
        int len = dp[i][j];
        ans.pb(len);
        j -= len*(len-1)/2;
        i -= len;
    }
    reverse(all(ans));
    int cur = n;
    vi ret;
    for(int len: ans){
        for(int x=cur-len+1; x<=cur; x++) ret.push_back(x);
        cur -= len;
    }
    for(int i=0; i<n; i++) cout << ret[i] << " ";
    cout << "\n";
}

int32_t main(){
    CODE_BY_OMYNOUS;
    int _; cin >> _;
    while(_--) {
        omynous();
    }
    return 0;
}
