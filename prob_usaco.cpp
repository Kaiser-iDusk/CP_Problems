#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("248.in", "r", stdin);
	int n;
	cin >> n;

	vector<int> a(n);
	for (int i = 0; i < n; i++) { cin >> a[i]; }

	// dp[i][j] = final element the range i..j gets merged into,
	// otherwise it's -1 if it cannot be merged into a single element
	vector<vector<int>> dp(n, vector<int>(n, -1));

	int ans = 0;
	for (int i = n - 1; i >= 0; i--) {
		dp[i][i] = a[i];
		for (int j = i; j < n; j++) {
			for (int k = i; k < j; k++) {
				if (dp[i][k] != -1 and dp[i][k] == dp[k + 1][j]) {
					dp[i][j] = dp[i][k] + 1;
				}
			}
			ans = max(ans, dp[i][j]);
		}
	}

	freopen("248.out", "w", stdout);
	cout << ans << endl;
}