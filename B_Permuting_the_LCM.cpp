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
 
const int mod = 1e9+7;

void omynous() {
    int n, k;
    cin >> n >> k;
    map <int, int> mp;
    for (int i = 2; i * i <= k; i++) {
        while (k % i == 0) {
            mp[i]++;
            k /= i;
        }
    }
    if (k > 1) mp[k]++;
    vector <int> p, vis(n + 1);
    for (auto [x, y] : mp) {
        int val = 1;
        while (y--) val *= x;
        if (val > n) {
            cout << "NO" << endl;
            return;
        }
        p.push_back(val);
        vis[val] = 1;
    }

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) p.push_back(i);
    }

    cout << "YES" << endl;
    for (int x : p) cout << x << ' ';
    cout << endl;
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