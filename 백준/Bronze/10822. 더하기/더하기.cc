#include <iostream>
#include <vector>

using namespace std;

int main() {
    string str;
    string num="";
    int sum=0;
    cin >> str;
    for (int i=0;i<str.length();i++){
        if (str[i]==','){
            sum+=stoi(num);
            num="";
        }
        else {
            num+=str[i];
        }
    }
    sum+=stoi(num);
    cout << sum;
}