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

void omynous(){
    int n; cin >> n;
    vi a(n), f(101);
    for(auto &x : a) cin >> x, f[x]++;

    int x = 0, y = 0;
    while(f[x]) f[x++]--;
    while(f[y]) f[y++]--;

    int sm = 0;
    for(int i = 0; i <= 100; ++i) sm += f[i] * i;

    cout << x + y + sm << '\n';
}

int32_t main(){
    CODE_BY_OMYNOUS;
    int t; cin >> t;
    while(t--) omynous();
    return 0;
}
