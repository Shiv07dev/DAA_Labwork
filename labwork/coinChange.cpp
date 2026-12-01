#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main(){
    int ccount = 0;
    cout << "Enter the number of coins: ";
    cin >> ccount;

    vector<int> coins(ccount, 0);
    cout << "Enter all coins values in sorted order(asc): ";
    for(int i = 0; i < ccount; i++){
        cin >> coins[i];
    }

    int target = 0;
    cout << "Enter the target amount: ";
    cin >> target;

    vector<int> dp(target, INT_MAX);
    dp[0] = 0;
    for(int i = 1; i <= target; i++){
        for(int j = 0; j < ccount; j++){
            if(coins[j] <= i){
                dp[i] = min(dp[i], 1 + dp[i - coins[j]]);
            }
        }
    }
    
    


}