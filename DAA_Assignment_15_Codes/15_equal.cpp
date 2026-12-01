#include <bits/stdc++.h>
using namespace std;

int equal(vector<int> arr) {
    int minValue = *min_element(arr.begin(), arr.end());
    int minOperations = INT_MAX;

    for (int i = 0; i < 5; i++) {
        int target = minValue - i;
        int operations = 0;

        for (int x : arr) {
            int diff = x - target;

            operations += diff / 5;
            diff %= 5;

            operations += diff / 2;
            diff %= 2;

            operations += diff;
        }

        minOperations = min(minOperations, operations);
    }

    return minOperations;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        cout << equal(arr) << endl;
    }

    return 0;
}
