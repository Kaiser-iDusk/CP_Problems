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
    vi time((n<<1));
    for(auto& it: time) cin >> it;
    if(n == 1){
        cout << (time[1] - time[0]) << "\n";
        return;
    }
    vi pref(n, 0), suff(n, 0);
    vi odd(n, 0), even(n, 0);
    pref[0] = time[0];
    for(int i = 1; i< n; i++) pref[i] = pref[i-1] + time[i];
    suff[n-1] = time[2*n-1];
    for(int i = 2*n-2; i>=n; i--) suff[i-n] = suff[i+1-n] + time[i];
    even[0] = (time[1] - time[0]);
    for(int i = 2; i< 2*n; i+=2) even[i>>1] = even[(i-2)>>1] + time[i+1] - time[i];
    odd[0] = time[2] - time[1];
    for(int i = 3; i< 2*n; i+=2) odd[(i>>1)] = odd[(i-2)>>1] + time[i+1] - time[i];
    vi ans(n, 0);
    for(int k = 1; k<= n; k++){
        int l = (k>=2) ? pref[k-2] : 0;
        int r = (k>=2) ? suff[n+1-k] : 0;
        int mid1 = 0, mid2 = 0;
        if((k-1) & 1){
            mid1 = odd[((2*n-k)>>1)-1];
            mid2 = (k>2) ? odd[((k-2)>>1)-1] : 0;
        }
        else{
            mid2 = (k>=2) ? even[((k-1)>>1)-1] : 0;
            mid1 = even[((2*n-k+1)>>1)-1];
        }
        ans[k-1] = (r-l) + (mid1-mid2);
    }
    for(auto it: ans) cout << it << " ";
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