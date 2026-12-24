#include <iostream>
#include <vector>

using namespace std;

int main() {
    int count=1;
    string str1,str2;
    while (1){
        cin >> str1 >> str2;
        vector<int> arr1(26,0);
        vector<int> arr2(26,0);
        if (str1=="END"&&str2=="END"){
            break;
        }
        for (int i=0;i<str1.length();i++){
            arr1[str1[i]-97]++;
        }
        for (int i=0;i<str2.length();i++){
            arr2[str2[i]-97]++;
        }
        cout << "Case " << count++ << ": ";
        if (arr1==arr2){
            cout << "same\n";
        }
        else {
            cout << "different\n";
        }
    }
}