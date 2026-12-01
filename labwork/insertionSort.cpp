#include <iostream>
using namespace std;
int main(){
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int temp = 0;
    for(int i = 1; i < size; i++){
        if(arr[i] < arr[i-1]){
            for(int j = i; j > 0; j--){
                if(arr[j-1]>arr[j]){
                    temp = arr[j];
                    arr[j] = arr[j-1];
                    arr[j-1] = temp;
                }
                else{
                    break;
                }
            }
        }
    }
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
}