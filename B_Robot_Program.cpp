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
    // cout << "DEBUG_STATEMENT\n";
    int n, x, k;
    cin >> n >> x >> k;
    string s;
    cin >> s;
    bool fnd = false;
    int sum = 0, ans = 0;
    for(int i = 0; i< n; i++){
        sum += (s[i]=='L')?-1:1;
        if(sum == -x){
            fnd = true;
            sum = 0;
            ans++;
            k -= (i+1);
            break;
        }
    }
    if(!fnd || k< 0){
        cout << "0\n";
        return;
    }
    for(int i = 0; i< n; i++){
        sum += (s[i]=='L')?-1:1;
        if(sum == 0){
            ans += (k / (i+1));
            break;
        }
    }
    cout  << ans << "\n";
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