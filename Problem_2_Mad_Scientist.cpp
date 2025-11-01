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
    string s, t;
    cin >> s;
    cin >> t;
    int len = 0, maxi = 0;
    vi temp;
    for(int i = 0; i< n; i++){
        if(s[i] == t[i]){
            len = 0;
            if(maxi > 0)
                temp.pb(maxi);
            maxi = 0;
        }
        else{
            len++;
            maxi = max(maxi, len);
        }
    }
    int ans = 0;
    for(int i = temp.size()-1; i>= 0; i--){
        if(temp[i] == 0) continue;
        else ans++;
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