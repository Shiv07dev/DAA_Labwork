#include <iostream>
using namespace std;
void series1(int count){
    for(int i = 0; i < 2*count; i+=2){
        cout << i*i << " ";
    }
}
int main(){
    int count;
    cout << "Enter Count:";
    cin >> count;
    series1(count);
}
