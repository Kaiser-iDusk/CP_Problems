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
 
void omynous(int tc){
    int n;
    cin >> n;
    string s;
    cin >> s;
    if(s[n-1] == 'A'){
        cout << "Case #" << tc << ": Alice" << "\n";
        return;
    }
    
}
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;
    int tc = 1;
    while(_--){
        omynous(tc);
        tc++;
    }
    return 0;
}