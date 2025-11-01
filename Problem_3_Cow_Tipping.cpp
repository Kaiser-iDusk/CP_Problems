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
    vector<vector<char>> mat(n, vector<char>(n, '0'));
    for(int i = 0; i< n; i++){
        for(int j = 0; j< n; j++)
            cin >> mat[i][j];
    }
    int ans = 0;
    for(int i = n-1; i >= 0; i--){
        for(int j = n-1; j>= 0; j--){
            if(mat[i][j] == '1'){
                ans++;
                for(int ii = 0; ii<= i; ii++){
                    for(int jj = 0; jj<= j; jj++){
                        if(mat[ii][jj] == '1') mat[ii][jj] = '0';
                        else mat[ii][jj] = '1';
                    }
                }
            }
        }
    }
    cout << ans << "\n";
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