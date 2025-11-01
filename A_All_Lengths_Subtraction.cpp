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
    vi arr(n);
    for(auto& it: arr) cin >> it;
    int maxi = -1;
    for(int i = 0; i<n; i++){
        if(arr[i] == n){
            maxi = i;
            break;
        }
    }
    for(int i = 1; i<= maxi; i++){
        if(arr[i] <= arr[i-1]){
            cout << "NO\n";
            return;
        }
    }
    for(int i = maxi; i< n-1; i++){
        if(arr[i] <= arr[i+1]){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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