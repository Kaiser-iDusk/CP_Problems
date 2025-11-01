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
    cin >> n >> m;
    vi arr(n);
    for(auto& it: arr) cin >> it;
    vi b(m);
    for(auto& it: b) cin >> it;
    sort(all(arr));
    vi pref(n, 0);
    pref[0] = arr[0];
    for(int i = 1; i< n; i++) pref[i] = arr[i] + pref[i-1];
    sort(all(b));
    int i = n-1, j = 0;
    int sum = 0;
    while(i >= 0 && j< m){
        int ni = i - b[j];
        if(ni< 0){
            if(ni == -1) sum += (pref[i] - pref[ni+1]);
            else sum += pref[i];
            cout << sum << "\n";
            return;
        }
        else{
            sum += (pref[i] - pref[ni+1]);
            i = ni;
            j++;
        }
    }
    while(i >= 0) sum += arr[i--];
    cout << sum << "\n";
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