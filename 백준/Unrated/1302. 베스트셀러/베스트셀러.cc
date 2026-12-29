#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int main() {
    int n,max;
    string str;
    map<string,int> arr;
    vector<string> names;
    cin >> n;
    for (int i=0;i<n;i++){
        cin >> str;
        arr[str]++;
        if (arr[str]==1){
            names.push_back(str);
        }
    }
    sort(names.begin(),names.end());
    for (int i=0;i<names.size();i++){
        if (i==0||arr[names[i]]>max){
            str=names[i];
            max=arr[names[i]];
        }
    }
    cout << str;
}