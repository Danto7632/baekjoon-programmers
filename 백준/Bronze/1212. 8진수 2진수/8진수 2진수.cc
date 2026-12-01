#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<string> first = {"0","1","10","11","100","101","110","111"};
    vector<string> after = {"000","001","010","011","100","101","110","111"};
    string n;
    cin >> n;
    for (int i=0;i<n.length();i++){
        if (i==0){
            cout << first[n[i]-48];
        }
        else {
            cout << after[n[i]-48];
        }
    }
}