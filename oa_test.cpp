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
    int n;
    cin >> n;
    vi v(n);
    for(auto& i: v) cin >> i;
    int k;
    cin >> k;
    unordered_set<int> st;
    int i = 0, j = 0;
    int sum = 0, ans = -1, sz = 0;
    while(j < n){
        if(sz < k){
            if(st.find(v[j]) != st.end()){
                while(i<j && st.find(v[j]) != st.end()){
                    st.erase(v[i]);
                    sum -= v[i];
                    i++;
                    sz--;
                }
                st.insert(v[j]);
                sz++;
                sum += v[j];
                j++;
            }
            else{
                sum += v[j];
                st.insert(v[j]);
                j++;
                sz++;
            }
        }
        else{
            ans = max(ans, sum);
            sum -= v[i];
            st.erase(v[i]);
            i++;
            sz--;
        }
    }
    if(sz == k){
        ans = max(ans, sum);
    }
    cout << ans << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    // cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}