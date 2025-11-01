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
    int n, m;
    cin >> n;
    string a, b;
    cin >> a;
    cin >> m;
    cin >> b;
    string c, pref = "";
    cin >> c;
    int i = 0;
    for(auto ch : c){
        if(ch == 'D'){
            a += b[i++];
        }
        else{
            pref += b[i++];
        }
    }
    reverse(all(pref));
    a = pref + a;
    cout << a << "\n";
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