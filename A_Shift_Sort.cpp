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
    string s;
    cin >> s;
    int ans = 0;
    int z = 0, o = 0;
    for(auto it: s){
        if(it == '0')z++;
        else o++;
    }
    string ps = "";
    while(z--) ps += '0';
    while(o--) ps += '1';
    for(int i=0; i< s.length(); i++){
        if(s[i] == ps[i]) continue;
        ans++;
    }
    cout <<(ans>>1)<<"\n";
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