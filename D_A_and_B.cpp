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

int helper(vi& nums) {
    if (nums.empty()) {
        return LLONG_MAX;
    }

    int n = nums.size();
    
    vi cyc;
    cyc.reserve(n);
    for (int i = 0; i < n; ++i) {
        cyc.pb(nums[i] - i);
    }

    sort(all(cyc));

    int mid = cyc[(n>>1)];

    int ans = 0;
    for (int val : cyc) {
        ans += abs(val - mid);
    }

    return ans;
}

void omynous(){
    int n;
    cin >> n;
    string s;
    cin >> s;

    vi l;
    vi r;
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'a') {
            l.pb(i);
        } else {
            r.pb(i);
        }
    }

    int left = helper(l);
    int right = helper(r);

    cout << min(left, right) << "\n";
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