#include <iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter a Size of Array : ";
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int temp = 0;
    for(int i = 0; i < size; i++){
        temp = i;
        for(int j = i+1; j < size; j++){
            if(arr[temp] > arr[j]){
                temp = j;
            }
        }
        swap(arr[i], arr[temp]);
    }
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}