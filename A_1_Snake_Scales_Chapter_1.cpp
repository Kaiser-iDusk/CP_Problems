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
    vi arr(n,0);
    for(auto& it: arr) cin >> it;
    int mind = 0;
    for(int i = 1; i< n; i++){
        mind = max(mind, abs(arr[i]-arr[i-1]));
    }
    cout << "Case #" << tc << ": " << mind << "\n";
}
 
int32_t main(){
    CODE_BY_OMYNOUS;

    freopen("snake_scales_chapter_1_input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int _ = 1;
    cin >> _;
    int k = 1;
    while(_--){
        omynous(k);
        k++;
    }
    return 0;
}