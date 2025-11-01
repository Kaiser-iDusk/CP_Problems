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
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    vector<pair<int, int>> ans;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n; j++) {
            if (a[j - 1] > a[j]) {
                swap(a[j - 1], a[j]);
                ans.push_back({1, j});
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 1; j < n; j++) {
            if (b[j - 1] > b[j]) {
                swap(b[j - 1], b[j]);
                ans.push_back({2, j});
            }
        }
    }
    for (int i = 0; i < n; i++) {
        if (a[i] > b[i]) {
            ans.push_back({3, i + 1});
        }
    }
    cout << ans.size() << '\n';
    for (auto [x, y] : ans) cout << x << " " << y << '\n';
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