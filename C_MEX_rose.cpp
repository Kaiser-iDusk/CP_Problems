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
    int n, k;
    cin >> n >> k;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    int ans = 0;
    unordered_set<int> st;
    sort(all(arr));
    int cnt = 0;
    for(int i = 0; i< n; i++){
        if(arr[i] == k) cnt++;
        if(arr[i] < k) st.insert(arr[i]);
    }
    int left = 0;
    for(int i = 0; i< k; i++) if(st.find(i) == st.end()) left++;
    int ans = cnt + abs(cnt-left);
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