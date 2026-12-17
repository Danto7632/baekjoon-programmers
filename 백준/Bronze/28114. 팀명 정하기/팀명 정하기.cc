#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct cname{
    int count;
    string name;
};

int custom(const cname &a, const cname &b){
    return a.count > b.count;
}

int main() {
    vector<cname> arr(3);
    vector<int> year(3);
    for (int i=0;i<3;i++){
        cin >> arr[i].count >> year[i] >> arr[i].name;
        year[i]%=100;
    }
    sort(year.begin(),year.end());
    sort(arr.begin(),arr.end(),custom);
    cout << year[0] << year[1] << year[2] << "\n";
    cout << arr[0].name[0] << arr[1].name[0] << arr[2].name[0];
}