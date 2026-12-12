#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    int compare=0;
    cin >> N;
    vector<int> arr(N);
    for (int i=0;i<N;i++){
        cin >>arr[i];
    }
    sort(arr.begin(),arr.end());
    for (int i=0;i<N;i++){
        if (compare!=arr[i]){
            cout << arr[i] << " ";
            compare=arr[i];
        }
    }
}