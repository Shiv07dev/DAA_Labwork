#include <iostream>
using namespace std;
int search(int arr[], int target, int size){
    for(int i = 0; i < size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}
int main(){
    int size;
    cout << "Enter Size:";
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int target;
    cout << "Enter trget Element:";
    cin >> target;
    int result = search(arr,target,size);
    if(result == -1){
        cout << "Element Not Found";
    }else{
        cout << "Element Found at index: " << result;
    }
}