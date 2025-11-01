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
    int x, y;
    cin >> x >> y;
    if(y == 1 || x == y) cout << "-1\n";
    else{
        if(x > y){
            if(x>y+1) cout << "3\n";
            else cout << "-1\n";
        } 
        else{
            cout << "2\n";
        }
    }
}

// y-1 -> y -> (x - y + 1) => y < x-y+1
 
int32_t main(){
    CODE_BY_OMYNOUS;
    int _ = 1;
    cin >> _;
    while(_--){
        omynous();
    }
    return 0;
}