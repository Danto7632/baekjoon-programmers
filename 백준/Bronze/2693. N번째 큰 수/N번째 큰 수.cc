#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int T;
    cin >> T;
    vector<vector<int>> arr(T,vector<int>(10,0));
    for (int i=0;i<T;i++){
        for (int j=0;j<10;j++){
            cin >> arr[i][j];
        }
        sort(arr[i].rbegin(),arr[i].rend());
        cout << arr[i][2] << "\n";
    }
}