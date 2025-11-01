/*******************************************************
* Author      : SHIRSENDU
* Handle      : omynous_
*******************************************************/

#include<bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(),x.end()

const int mod = 1e9+7;

static inline int count(int n) { return n * (n + 1) / 2; }

static inline bool isp(int d, int E, int k) {
    int q = d / k, r = d % k;
    int S = (k - r) * count(q) + r * count(q + 1);
    int need = S - (k - 1);
    return E >= need;
}

void omynous() {
    int h, d;
    cin >> h >> d;
    int E = h - 1;
    if (E >= count(d)) {
        cout << d << '\n';
        return;
    }
    if (h == 1) {
        cout << 2 * d << '\n';
        return;
    }
    int lo = 1, hi = d;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (isp(d, E, mid)) hi = mid;
        else lo = mid + 1;
    }
    cout << d + (lo - 1) << '\n';
}

int32_t main() {
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;
    while (_--) {
        omynous();
    }
    return 0;
}
