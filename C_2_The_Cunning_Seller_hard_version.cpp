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
 
int binexp(int x, int n, int m=1e9+7){
    if(n<0) return 0;
    int ans = 1;
    while(n>0){
        if(n&1){
            ans = (ans * x);
        }
        x = (x * x);
        n >>= 1;
    }
    return ans;
}

void omynous(){
    int n, k;
    cin >> n >> k;
    int cnt = 0, ans = 0;
    if(n < 3){
        if(k < n){
            cout << -1 << "\n";
            return;
        }
        cout << 3*n << "\n";
        return;
    }
    if(n >= 3){
        
    }
    while(n>0){
        if(cnt > k){
            cout << -1 << "\n";
            return;
        }
        int rem = n%3;
        ans += (rem * (binexp(3, cnt+1) + cnt * binexp(3, cnt-1)));
        n /= 3;
        cnt++;
    }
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