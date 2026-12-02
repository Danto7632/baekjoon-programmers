#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int sum=0;
    int x,y;
    vector<int> arr(9,0);
    for (int i=0;i<9;i++){
        cin >> arr[i];
        sum+=arr[i];
    }
    sort(arr.begin(),arr.end());
    for (int i=0;i<9;i++){
        for (int j=0;j<9&&i!=j;j++){
            if (arr[i]+arr[j]==sum-100){
                x=arr[i];
                y=arr[j];
            }
        }
    }
    for (int i=0;i<9;i++){
        if (arr[i]!=x&&arr[i]!=y){
            cout << arr[i] << "\n";
        }
    }
}