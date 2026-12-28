#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    vector<string> arr;
    string str;
    cin >> N;
    for (int i=0;i<N;i++){
        cin >> str;
        if (str.length()==3){
            arr.push_back(str);
        }
    }
    sort(arr.begin(),arr.end());
    cout << arr[0];
}