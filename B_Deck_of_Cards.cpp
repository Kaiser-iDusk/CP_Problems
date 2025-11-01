/*******************************************************
* Author      : SHIRSENDU
* Handle      : omynous_
*******************************************************/
 
#include<bits/stdc++.h>
using namespace std;
 
#define int long long
#define vi vector<int>
#define pb push_back
#define CODE_BY_OMYNOUS std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()
 
void omynous(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int c0 = 0, c1 = 0, c2 = 0;
    for (auto ch : s) {
        if (ch == '0') c0++;
        else if (ch == '1') c1++;
        else c2++;
    }
    int sz = n - k;
    string ans(n, '-');
    if (sz == 0) {
        cout << ans << '\n';
        return;
    }
    int left = c0 + 1;
    int right = n - c1;
    int ileft = c0 + c2 + 1;
    int iright = c0 + sz;
    for (int i = 1; i <= n; i++) {
        if (i < left || i > right) ans[i-1] = '-';
        else if (i >= ileft && i <= iright) ans[i-1] = '+';
        else ans[i-1] = '?';
    }
    cout << ans << '\n';
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _; cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}
