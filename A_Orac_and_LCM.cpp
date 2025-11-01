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
const int maxn = 2e5 + 5;
int primes[maxn]; 

int binexp(int x, int n, int m=1e18+7){
    int ans = 1;
    while(n>0){
        if(n&1){
            ans = (ans * x) % m;
        }
        x = (x * x) % m;
        n >>= 1;
    }
    return ans;
}

void omynous(){
    int n;
    cin >> n;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    int maxi = *max_element(all(arr));
    vector<int> p;
    int ans = 1;
    for(int  i = 2; i<= maxi; i++) if(primes[i]) p.pb(i);
    for(auto pr: p){
        int mn1 = 1e9, mn2 = 1e9;
        int flg = 0;
        for(int i = 0; i< n; i++){
            if(arr[i]%pr != 0) flg++;
            if(flg == 2) break; 
            int val = arr[i];
            int cnt = 0;
            while(val>0 && val%pr == 0){
                val /= pr;
                cnt++;
            }
            if(mn1 >= cnt) {
                mn2 = mn1;
                mn1 = cnt;
            }
            else if(mn2 > cnt) mn2 = cnt;
        }
        // cout << pr << " " << mn1 << " " << mn2 << "\n";
        if(flg >= 2) continue;
        ans *= binexp(pr, mn2);
    }
    cout << ans << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    memset(primes, 1, sizeof(primes));
    primes[0] = primes[1] = 0;
    for(int i = 2; i*i< maxn; i++){
        if(primes[i]){
            for(int j = i*i; j< maxn; j+= i){
                if(primes[j]) primes[j] = 0;
            }
        }
    }
    
    while(_--){
        omynous();
    }
    return 0;
}