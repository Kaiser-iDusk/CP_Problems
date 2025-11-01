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
    int n, k, x;
    cin >> n >> k >> x;
    vi a(n);
    for(auto& it: a) cin >> it;

    sort(all(a));

    int lo = 0, hi = x, ans= 0;
    while(lo <= hi){
        int mid = (lo + hi) >> 1;
        int ok = 1;
        int cnt = 0;
        if(a[0] >= mid){
            cnt += (a[0]-mid+1);
        }
        if(a[n-1]+mid <= x){
            cnt += (x - a[n-1] - mid + 1);
        }
        for(int i = 1; i< n; i++){
            int dif = a[i] - a[i-1];
            if(dif >= 2*mid){
                cnt += (a[i]-mid - a[i-1]-mid + 1);
            }
        }
        if(cnt < k) ok &= 0;
        if(!ok){
            hi = mid-1;
        }
        else{
            ans = mid;
            lo = mid+1;
        }
    }

    vi ret(k, 0);
    if(ans == 0){
        for(int i = 0; i< k; i++) ret[i] = i;
    }
    else{
        int j = 0;
        if(a[0] >= ans){
            for(int i = 0; i<= ans && j< k; i++){
                ret[j] = i;
                j++;
            }
        }
        if(a[n-1]+ans <= x){
            for(int i = a[n-1]+ans; i<= x && j< k; i++){
                ret[j] = i;
                j++;
            }
        }
        int i = 1;
        while(j<k && i< n){
            int dif = a[i] - a[i-1];
            for(int t = a[i-1]+ans; t<= a[i]-ans && j< k; t++){
                ret[j] = t;
                j++;
            }
            i++;
        }
        sort(all(ret));
    }
    for(auto it: ret) cout << it << " ";
    cout << "\n";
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