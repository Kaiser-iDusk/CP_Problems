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
 
int diff(string& s, string& t){
    int n = s.size();
    vi ps, pt;
    for(int i = 0; i < n; i++){
        if(s[i] == 'A') ps.pb(i);
        if(t[i] == 'A') pt.pb(i);
    }
    int ans = 0;
    for(int i = 0; i < (int)ps.size(); i++){
        ans += abs(ps[i] - pt[i]);
    }
    return ans;
}

void omynous(){
    int N;
    cin >> N;
    int n;
    string s;
    cin >> s;
    n = s.length();
    string t1 = "", t2 = "";
    t1 += s[0];
    t2 += ((s[0] == 'A')?'B':'A');
    for(int i = 1; i< n; i++){
        for(char c = 'A'; c<= 'B'; c++){
            if(t1[i-1] == c) continue;
            else t1 += c;
        }
    }
    for(int i = 1; i< n; i++){
        for(char c = 'A'; c<= 'B'; c++){
            if(t2[i-1] == c) continue;
            else t2 += c;
        }
    }
    int ans = diff(s, t1);
    ans = min(ans, diff(s, t2));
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