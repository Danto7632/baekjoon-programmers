#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct person{
    string name;
    int day;
    int month;
    int year;
};

int custom(const person &a, const person &b){
    if (a.year>b.year){
        return 1;
    }
    else if (a.year==b.year){
        if (a.month>b.month){
            return 1;
        }
        else if (a.month==b.month){
            if (a.day>b.day){
                return 1;
            }
            else {
                return 0;
            }
        }
        else {
            return 0;
        }
    }
    else {
        return 0;
    }
}

int main() {
    int n;
    cin >> n;
    vector<person> arr(n);
    for (int i=0;i<n;i++){
        cin >> arr[i].name >> arr[i].day >> arr[i].month >> arr[i].year;
    }
    sort(arr.begin(),arr.end(),custom);
    cout << arr[0].name << "\n" << arr[n-1].name;
}