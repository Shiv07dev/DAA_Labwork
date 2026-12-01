#include <iostream>
using namespace std;
pair<int, int> minAndMax(int arr[], int size){
    int min = arr[0];
    int max = arr[0];
    for(int i = 1; i < size; i++){
        if(max < arr[i]){
            max = arr[i];
        }
        if(min > arr[i]){
            min = arr[i];
        }
    }
    return {min, max};
}

int main(){
    int size;
    cout << "Enter Size:";
    cin >> size;
    int arr[size];
    for(int i = 0; i < size; i++){
        cout << "Enter Element:";
        cin >> arr[i];
    }
    pair<int, int> result = minAndMax(arr, size);
    cout << "Minimum Element: " << result.first << endl;
    cout << "Maximum Element: " << result.second;
    
}
// linear search using function