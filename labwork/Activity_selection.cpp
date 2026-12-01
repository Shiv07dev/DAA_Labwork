#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
struct Activity{
    int id;
    int start;
    int finish;
};

int main(){
    vector<Activity> acts = {
        {1,1,2},
        {2,3,4},
        {3,2,6},
        {4,7,9},
        {5,5,9}
    };
}