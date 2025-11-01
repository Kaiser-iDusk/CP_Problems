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

    vi a(n);
    for (int &x : a)
        cin >> x;

    vi pre(n), suf(n);
    if (a[0] > 0)
        pre[0] = a[0];

    for (int i = 1; i < n; i++){
        pre[i] = pre[i - 1];
        if (a[i] > 0)
            pre[i] += a[i];
    }

    if (a[n - 1] < 0)
        suf[n - 1] = -a[n - 1];
    
    for (int i = n - 2; i >= 0; i--){
        suf[i] = suf[i + 1];
        if (a[i] < 0)
            suf[i] -= a[i];
    }

    int ans = 0;
    for (int i = 0; i < n; i++)
        ans = max(ans, pre[i] + suf[i]);
    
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