#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> arr1(10);
    vector<int> arr2(10);
    for (int i=0;i<10;i++){
        cin >> arr1[i];
    }
    for (int i=0;i<10;i++){
        cin >> arr2[i];
    }
    sort(arr1.rbegin(),arr1.rend());
    sort(arr2.rbegin(),arr2.rend());
    cout << arr1[0]+arr1[1]+arr1[2] << " " << arr2[0]+arr2[1]+arr2[2];
}