#include <bits/stdc++.h>
using namespace std;

long long insertionSort(vector<int> arr) {
    long long shifts = 0;

    for (int i = 1; i < arr.size(); i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            shifts++;
        }

        arr[j + 1] = key;
    }

    return shifts;
}

long long quickSort(vector<int> &arr, int low, int high) {
    if (low >= high) {
        return 0;
    }

    int pivot = arr[high];
    int pos = low;
    long long swaps = 0;

    for (int i = low; i < high; i++) {
        if (arr[i] < pivot) {
            swap(arr[i], arr[pos]);
            pos++;
            swaps++;
        }
    }

    swap(arr[pos], arr[high]);
    swaps++;

    swaps += quickSort(arr, low, pos - 1);
    swaps += quickSort(arr, pos + 1, high);

    return swaps;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    long long shifts = insertionSort(arr);
    long long swaps = quickSort(arr, 0, n - 1);

    cout << shifts - swaps << endl;

    return 0;
}
