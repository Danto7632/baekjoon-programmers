#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string S;
    cin >> S;
    vector<string> str(S.length());
    for (int i=0;i<S.length();i++){
        str[i]=S.substr(i);
    }
    sort(str.begin(),str.end());
    for (int i=0;i<S.length();i++){
        cout << str[i] << "\n";
    }
}