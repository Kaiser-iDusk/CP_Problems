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
    vi ans(n);
    ans[0] = 1;
    int maxi = 1;
    vi used;
    used.pb(1);
    for(int i = 1; i< n; i++){
        if(arr[i]-arr[i-1] == 1) ans[i] = ans[i-1];
        else if (arr[i] - arr[i-1] == i+1) {
            ans[i] = maxi+1;
            maxi++;
            used.pb(maxi);
        }
        else{
            int diff = arr[i]-arr[i-1];
            int val = used[used.size() - diff];
            ans[i] = val;
        }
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