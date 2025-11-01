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
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    int cnt = 0;
    for(auto ch: s) if(ch == 'B') cnt++;
    while(q--){
        int qi;
        cin >> qi;
        if(!cnt) cout << qi << "\n";
        else{
            int ans = 0;
            int k = 0;
            while(qi){
                if(s[k] == 'A') qi--;
                else qi >>= 1ll;
                k = (k+1)%n;
                ans++;
            }
            cout << ans << "\n"; 
        }
    }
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