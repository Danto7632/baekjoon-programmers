#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main() {
    int N;
    int count=0;
    string str;
    map<string,int> m;
    cin >> N;
    for (int i=0;i<N;i++){
        cin >> str;
        if (str=="ENTER"){
            m.clear();
        }
        else {
            if (m[str]==0){
                m[str]++;
                count++;
            }
        }
    }
    cout << count;
}