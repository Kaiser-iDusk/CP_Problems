/*******************************************************
* Author      : SHIRSENDU
* Handle      : _omynous
*******************************************************/

#include<bits/stdc++.h>
using namespace std;

#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) x.begin(), x.end()

const int mod = 1e9+7;

void omynous(){
    int n, s;
    cin >> n >> s;
    vi a(n), cnt(3, 0);
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        cnt[a[i]]++;
    }

    int total = accumulate(all(a), 0LL);

    if(total > s){
        for(int i = 0; i< 3; i++) {
            for(int j = 0; j< cnt[i]; j++) cout << i << " ";
        }
        cout << "\n";
        return;
    }

    if(s - total != 1) {cout << "-1\n"; return;}

    for(int i = 0; i< cnt[0]; i++) cout << 0 << " ";
    for(int i = 0; i< cnt[2]; i++) cout << 2 << " ";
    for(int i = 0; i< cnt[1]; i++) cout << 1 << " ";
    cout << "\n";
}

int32_t main(){
    fastio;
    int _ = 1;
    cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}
