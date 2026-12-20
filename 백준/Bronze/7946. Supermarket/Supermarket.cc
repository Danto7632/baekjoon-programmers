#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int d,n,k,a;
    cin >> d;
    for (int i=0;i<d;i++){
        cin >> n >> k;
        vector<int> arr(n);
        for (int j=0;j<n;j++){
            cin >> arr[j];
        }
        sort(arr.begin(),arr.end());
        cout << arr[k-1] << "\n";
    }
}