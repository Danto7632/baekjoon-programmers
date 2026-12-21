#include <iostream>
#include <vector>

using namespace std;

int main() {
    int T,a;
    string str;
    cin >> T;
    for (int i=0;i<T;i++){
        cin >> a >> str;
        str.erase(str.begin()+a-1);
        cout << str << "\n";
    }
}