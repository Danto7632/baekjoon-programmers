#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct a {
    string name;
    int n;
};

int custom(const a x, const a y){
    if (x.n>y.n){
        return 1;
    }
    else if (x.n==y.n&&x.name<y.name){
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    int N;
    cin >> N;
    vector<a> arr(N);
    for (int i=0;i<N;i++){
        cin >> arr[i].name >> arr[i].n;
    }
    sort(arr.begin(),arr.end(),custom);
    cout << arr[0].name;
}