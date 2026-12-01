#include <bits/stdc++.h>
using namespace std;

int minimumAbsoluteDifference(vector<int> arr) {
    sort(arr.begin(), arr.end());

    int minDiff = INT_MAX;

    for (int i = 1; i < arr.size(); i++) {
        int diff = abs(arr[i] - arr[i - 1]);

        if (diff < minDiff) {
            minDiff = diff;
        }
    }

    return minDiff;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << minimumAbsoluteDifference(arr) << endl;

    return 0;
}
