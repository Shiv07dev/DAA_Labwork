#include <iostream>
using namespace std;
int main(){
    int num;
    cout << "Enter Number : ";
    cin >> num;
    int sum = num;
    int temp;
    while(num > 9)
    {
        sum = 0;
        while(num > 0){
            temp = num % 10;
            sum += temp;
            num /= 10;
        }
        num = sum;
    }
    cout << "Sum Of Digits : " << sum;
}