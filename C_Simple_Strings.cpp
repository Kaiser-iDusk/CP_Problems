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
    string s;
    cin >> s;
    int n = s.length();
    for(int i= 1; i< n; i++){
        if(s[i] == s[i-1]){
            for(char ch = 'a'; ch<= 'z'; ch++){
                if(ch != s[i-1] && (i == n-1 || ch != s[i+1])){
                    s[i] = ch;
                    break;
                }
            }
        }
    }
    cout << s << "\n";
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