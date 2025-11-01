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
 
const int mod = 1e9+7;
 
void omynous(){
    int n, k;
    cin >> n >> k;
    vi a(n);
    for(auto& i: a) cin >> i;
    sort(all(a));
    int lo1 = a[0], lo2 = a[1], pre = -1, mid = lo2;
    int sum = 0;
    while(k>0 && mid != pre){
        pre = mid;
        mid = ((lo1 + lo2)&1)?((lo1 + lo2 + 1)>>1):((lo1 + lo2)>>1);
        sum += mid;
        lo2 = mid;
        k--;
    }
    sum += k * mid;
    sum += accumulate(all(a), 0ll);
    cout << sum << "\n";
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