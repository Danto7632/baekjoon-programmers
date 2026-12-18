#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<string>> str(n,vector<string>(2));
    for (int i=0;i<n;i++){
        vector<int> arr1(26,0);
        vector<int> arr2(26,0);
        cin >> str[i][0] >> str[i][1];
        for (int j=0;j<str[i][0].length();j++){
            arr1[str[i][0][j]-97]++;
        }
        for (int j=0;j<str[i][1].length();j++){
            arr2[str[i][1][j]-97]++;
        }
        cout << str[i][0] << " & " << str[i][1] << " are ";
        if (arr1!=arr2){
            cout << "NOT ";
        }
        cout << "anagrams.\n";
    }
}