#include <iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter Size Of Array : ";
    cin >>size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    // bool roation;
    // cin >> roation;
    // int temp = arr[0];
    // for(int i = 1; i < size; i++){
    //     arr[i-1] = arr[i];   
    // }
    // arr[size-1] = temp;

    int temp = arr[size-1];
    for(int i = size-1; i > 0; i--){
        arr[i] = arr[i-1];
    }
    arr[0] = temp;

    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    
}