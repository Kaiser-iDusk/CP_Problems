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
 
void omynous(){
    int n;
    cin >> n;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    sort(all(arr));
    int mini = arr[1] - arr[0], maxi = arr[n-1]-arr[0];
    int lo = mini, hi = maxi, ans = hi;

    auto isp = [&](int mid){
        for(int i = 1; i< n; i+=2){
            if(arr[i] - arr[i-1] > mid) return false;
        }
        return true;
    };

    while(lo<=hi){
        int mid = (lo+hi)>>1;
        if(isp(mid)){
            hi = mid-1;
            ans= mid;
        }
        else lo = mid+1;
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