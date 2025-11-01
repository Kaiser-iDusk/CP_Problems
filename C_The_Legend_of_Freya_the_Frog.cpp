#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

void solve(){
    int x, y, k;
    cin >> x >> y >> k;
    int rx = 0, ry = 0;
    if(x%k==0) rx = x / k;
    else rx = (x / k) + 1;
    if(y%k==0) ry = y / k;
    else ry = (y / k) + 1;
    int exc = abs(rx - ry);
    int ans = 0;
    if(rx<=ry){
        ans += 2*exc;
    }
    else{
        ans += (1 + 2*(exc-1));
    }
    ans += 2*min(rx, ry);
    cout << ans << "\n";
}

int32_t main() {
    fastio;
 
    int _ = 1;
    cin >> _;

    while(_--){
        solve();
    }

    return 0;
}