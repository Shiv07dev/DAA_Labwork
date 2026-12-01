#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<int> queries(t);
    for (int &n : queries) cin >> n;

    int limit = *max_element(queries.begin(), queries.end());
    const int MOD = 100000007;
    vector<int> dp(limit + 1, 0);
    if (limit >= 1) dp[1] = 1;
    for (int i = 2; i <= limit; i++) {
        dp[i] = (dp[i - 1] + dp[i - 2]) % MOD;
    }
    for (int n : queries) cout << dp[n] << '\n';
}
