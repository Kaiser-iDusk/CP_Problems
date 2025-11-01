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
    vi v(n, 0);
    for(auto& i: v) cin >> i;
    sort(all(v));
    int tg = v[0];
    vi need;
    for(int i = 1; i< n; i++) if(v[i]%tg == 0) need.push_back(v[i]);
    if(need.size() == 0){
        cout << "NO\n";
        return;
    }
    for(auto& num: need) {
        if(num == tg){
            cout << "YES\n";
            return;
        }
        num /= tg;
    }
    int gcd = need[0];
    for(int i = 1; i< need.size(); i++){
        gcd = __gcd(gcd, need[i]);
        if(gcd == 1){
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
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