#include <bits/stdc++.h>
using namespace std;

long marcsCakewalk(vector<int> calorie) {
    sort(calorie.rbegin(), calorie.rend());

    long miles = 0;
    long multiplier = 1;

    for (int i = 0; i < calorie.size(); i++) {
        miles += calorie[i] * multiplier;
        multiplier *= 2;
    }

    return miles;
}

int main() {
    int n;
    cin >> n;

    vector<int> calorie(n);

    for (int i = 0; i < n; i++) {
        cin >> calorie[i];
    }

    cout << marcsCakewalk(calorie) << endl;

    return 0;
}
