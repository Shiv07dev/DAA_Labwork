#include <bits/stdc++.h>
using namespace std;

int luckBalance(int k, vector<vector<int>> contests) {
    int luck = 0;
    vector<int> important;

    for (int i = 0; i < contests.size(); i++) {
        if (contests[i][1] == 0) {
            luck += contests[i][0];
        } else {
            important.push_back(contests[i][0]);
        }
    }

    sort(important.rbegin(), important.rend());

    for (int i = 0; i < important.size(); i++) {
        if (i < k) {
            luck += important[i];
        } else {
            luck -= important[i];
        }
    }

    return luck;
}

int main() {
    int n, k;
    cin >> n >> k;

    vector<vector<int>> contests(n, vector<int>(2));

    for (int i = 0; i < n; i++) {
        cin >> contests[i][0] >> contests[i][1];
    }

    cout << luckBalance(k, contests) << endl;

    return 0;
}
