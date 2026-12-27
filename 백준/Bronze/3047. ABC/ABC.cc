#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> arr(3);
    string str;
    cin >> arr[0] >> arr[1] >> arr[2] >> str;
    sort(arr.begin(),arr.end());
    for (int i=0;i<3;i++){
        if (str[i]=='A'){
            cout << arr[0];
        }
        else if (str[i]=='B'){
            cout << arr[1];
        }
        else if (str[i]=='C'){
            cout << arr[2];
        }
        cout << " ";
    }
}