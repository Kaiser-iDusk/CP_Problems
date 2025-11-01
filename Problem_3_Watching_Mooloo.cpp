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
    int n, k;
    cin >> n >> k;
    vi arr(n);
    for(auto& i: arr) cin >> i;
    int past = 1+k, loc = 0, last = arr[0];
    for(int i = 1; i<n; i++){
        int diff = arr[i] - last;
        if(past + diff > past + 1 + k){
            loc += past;
            past = 1 + k;
        }
        else past += diff;
        last = arr[i];
    }
    loc += past;
    cout << loc << "\n";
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