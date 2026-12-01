#include <bits/stdc++.h>
using namespace std;

vector<int> maxSubarray(vector<int> arr) {
    int currentSum = arr[0];
    int maxSum = arr[0];
    int subsequenceSum = 0;
    int maxElement = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        currentSum = max(arr[i], currentSum + arr[i]);
        maxSum = max(maxSum, currentSum);
    }

    for (int x : arr) {
        if (x > 0) {
            subsequenceSum += x;
        }

        maxElement = max(maxElement, x);
    }

    if (subsequenceSum == 0) {
        subsequenceSum = maxElement;
    }

    return {maxSum, subsequenceSum};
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

        vector<int> result = maxSubarray(arr);

        cout << result[0] << " " << result[1] << endl;
    }

    return 0;
}
