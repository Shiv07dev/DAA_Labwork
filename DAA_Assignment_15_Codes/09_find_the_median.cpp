#include <bits/stdc++.h>
using namespace std;

int findMedian(vector<int> arr) {
    int mid = arr.size() / 2;

    nth_element(arr.begin(), arr.begin() + mid, arr.end());

    return arr[mid];
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << findMedian(arr) << endl;

    return 0;
}
