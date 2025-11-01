#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define vi vector<int>
#define pb push_back
#define fastio std::ios::sync_with_stdio(false); cin.tie(nullptr);

void solve(){
    int n;
    cin >> n;

    vector<int> vect(n);

    for (int i = 0; i < n; i++) {
        cin >> vect[i];
    }

    int same2 = -1;
    int sameInd = -1;
    sort(all(vect));
    for (int i = 0; i < n - 1; i++) {
        if (vect[i] == vect[i + 1]) {
            same2 = vect[i];
            sameInd = i;
            break;
        }
    }
    if (same2 == -1) {
        cout << -1 << endl;
        return;
    }

    vect.erase(vect.begin() + sameInd);
    vect.erase(vect.begin() + sameInd);

    for (int i = 0; i < n - 3; i++) {

        if (vect[i + 1] < 2 * same2 + vect[i]) {
            cout << same2 << " " << same2 << " " << vect[i] << " " << vect[i + 1] << endl;
            return;
        }
    }

    cout << -1 << endl;
}

int32_t main() {
    fastio;
 
    int _ = 1;
    cin >> _;

    while(_--){
        solve();
    }

    return 0;
}