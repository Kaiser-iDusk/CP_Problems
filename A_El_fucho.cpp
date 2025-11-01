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
    int w = n, l = 0;
    int cnt = 0;
    while(w>1 || l>1){
        int x = (w>1) ? (w>>1) : 0;
        int y = (l>1) ? (l>>1) : 0;
        w -= x;
        l -= (y - x);
        cnt += (x + y);
    }
    cnt++;
    cout << cnt << "\n";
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