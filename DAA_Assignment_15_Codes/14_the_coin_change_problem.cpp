#include <bits/stdc++.h>
using namespace std;

long getWays(int n, vector<long> c) {
    vector<long> dp(n + 1, 0);

    dp[0] = 1;

    for (long coin : c) {
        for (int i = coin; i <= n; i++) {
            dp[i] += dp[i - coin];
        }
    }

    return dp[n];
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<long> c(m);

    for (int i = 0; i < m; i++) {
        cin >> c[i];
    }

    cout << getWays(n, c) << endl;

    return 0;
}
