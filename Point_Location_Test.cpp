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
    double x1, y1, x2, y2, xp, yp;
    cin >> x1 >> y1 >> x2 >> y2 >> xp >> yp;

    double cross = (x2 - x1) * (yp - y1) - (y2 - y1) * (xp - x1);

    if (fabs(cross) < 1e-9) cout << "TOUCH\n";
    else if (cross > 0) cout << "LEFT\n";
    else cout << "RIGHT\n";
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