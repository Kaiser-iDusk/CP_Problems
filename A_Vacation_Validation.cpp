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
    int n, l, r;
    cin >> n >> l >> r;
    string s;
    cin >> s;
    bool ok = true;
    for(int i = l; i<= r; i++){
        if(s[i-1] != 'o'){
            ok = false;
            cout << "No\n";
            return;
        }
    }
    cout << "Yes\n";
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