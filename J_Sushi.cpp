#include <bits/stdc++.h>
using namespace std;
#define int long long

double f(int count1, int count2, int count3, vector<vector<vector<double>>>& dp, int& n) {
    if(count1 < 0 || count2 < 0 || count3 < 0) return 0;
    if(dp[count1][count2][count3] != -1) {
        return dp[count1][count2][count3];
    }
    double ans = n;
    if(count1) {
        if(dp[count1-1][count2][count3] == -1) {
            f(count1-1, count2, count3, dp, n);
        }
        ans += count1*dp[count1-1][count2][count3];
    }
    if(count2) {
        if(dp[count1+1][count2-1][count3] == -1) {
            f(count1+1, count2-1, count3, dp, n);
        }
        ans += count2*dp[count1+1][count2-1][count3];
    }
    if(count3) {
        if(dp[count1][count2+1][count3-1] == -1) {
            f(count1, count2+1, count3-1, dp, n);
        }
        ans += dp[count1][count2+1][count3-1]*count3;
    }
    return dp[count1][count2][count3] = ans/(count1+count2+count3);
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> sushi(n);
    int count1 = 0;
    int count2 = 0;
    int count3 = 0;
    for(int i = 0; i<n; i++) {
        cin >> sushi[i];
        count1 += (sushi[i] == 1);
        count2 += (sushi[i] == 2);
        count3 += (sushi[i] == 3);
    }
    vector<vector<vector<double>>> dp(n+1, vector<vector<double>>(count2+count3+1, vector<double>(count3+1, -1)));
    dp[0][0][0] = 0;
    cout << setprecision(10) << f(count1, count2, count3, dp, n) << endl;
}