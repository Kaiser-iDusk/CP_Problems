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
 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;

ordered_set ost;

const int mod = 1e9+7;
 
void omynous(){
    int n;
    cin >> n;
    vector<pair<int, int>> arr(n);
 
    for(auto &p : arr) cin >> p.second >> p.first;
 
    sort(arr.begin(), arr.end());
 
    int ans = 0;
    ost.clear();
 
    for(auto p : arr){
        ans += ost.size() - ost.order_of_key(p.second);
 
        ost.insert(p.second);
    }
 
    cout << ans << "\n";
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