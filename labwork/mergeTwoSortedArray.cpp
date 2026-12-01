#include <iostream>
using namespace std;
int main(){
    int size1;
    cout << "Enter Size Of First Array : ";
    cin >>size1;
    int arr1[size1];
    cout << "Enter Elements Of Array In Sorted Order: " ;
    for(int i = 0; i < size1; i++){
        cin >> arr1[i];
    }
    int size2;
    cout << "Enter Size Of Second Array : ";
    cin >>size2;
    int arr2[size2];
    cout << "Enter Elements Of Array In Sorted Order: " ;
    for(int i = 0; i < size2; i++){
        cin >> arr2[i];
    }
    int ans[size1+size2];
    int s1  = 0, s2 = 0;
    for(int i = 0; i <= size1+size2-1; i++){
        if(arr1[s1] < arr2[s2]){
            ans[i] = arr1[s1];
            s1++;
        }else{
            ans[i] = arr2[s2];
            s2++;
        }
    }
    for(int i = 0; i < size1+size2; i++){
        cout << ans[i] << " ";
    }
}