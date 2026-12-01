#include <bits/stdc++.h>
using namespace std;

void quickSort(vector<int> &arr) {
    if (arr.size() <= 1) {
        return;
    }

    int pivot = arr[0];

    vector<int> left, equal, right;

    for (int x : arr) {
        if (x < pivot) {
            left.push_back(x);
        } else if (x == pivot) {
            equal.push_back(x);
        } else {
            right.push_back(x);
        }
    }

    quickSort(left);
    quickSort(right);

    arr.clear();

    for (int x : left)
        arr.push_back(x);

    for (int x : equal)
        arr.push_back(x);

    for (int x : right)
        arr.push_back(x);

    for (int x : arr) {
        cout << x << " ";
    }

    cout << endl;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    quickSort(arr);

    return 0;
}
