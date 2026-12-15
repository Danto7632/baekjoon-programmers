#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    int count=0;
    double before=-1;
    cin >> N;
    vector<double> arr(N);
    for (int i=0;i<N;i++){
        cin >> arr[i];
    }
    sort(arr.begin(),arr.end());
    cout << fixed;
    cout.precision(3);
    for (int i=0;i<7;i++){
        cout << arr[i] << "\n";
    }
}