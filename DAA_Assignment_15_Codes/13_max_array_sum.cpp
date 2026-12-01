#include <bits/stdc++.h>
using namespace std;

int maxSubsetSum(vector<int> arr) {
    int n = arr.size();
    vector<int> dp(n + 1, 0);

    dp[1] = max(0, arr[0]);

    for (int i = 2; i <= n; i++) {
        dp[i] = max(dp[i - 1], arr[i - 1] + dp[i - 2]);
    }

    return dp[n];
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << maxSubsetSum(arr) << endl;

    return 0;
}
