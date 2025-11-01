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
    string s;
    cin >> s;
    int ans = -1;
    vi ind;
    for(int mask = 0; mask< (1<<n); mask++){
        bool tk = true;
        int pre = -1;
        set<int> st;
        for(int j = 0; j< n; j++){
            if(mask&(1<<j)){
                if(s[j]-'0' < pre){
                    tk = false;
                    break;
                }
                pre = s[j]-'0';
                st.insert(j);
            }
        }
        if(!tk) continue;
        int i = 0, j = n-1;
        bool ok = true;
        while(i<=j){
            while(i<n && st.find(i) != st.end()) i++;
            while(j>=0 && st.find(j) != st.end()) j--;
            if(i <= j && s[i] != s[j]){
                ok = false;
                break;
            }
            else{
                i++;
                j--;
            }
        }
        if(!ok) continue;
        ans = st.size();
        for(auto it: st) ind.pb(it);
        break;
    }
    cout << ans << "\n";
    for(auto it: ind) cout << (it+1) << " ";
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