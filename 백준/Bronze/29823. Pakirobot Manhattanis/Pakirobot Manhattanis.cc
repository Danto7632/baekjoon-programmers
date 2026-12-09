#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int N;
    int ga=0;
    int se=0;
    cin >> N;
    string str;
    cin >> str;
    for (int i=0;i<N;i++){
        if (str[i]=='E'){
            ga++;
        }
        else if (str[i]=='W'){
            ga--;
        }
        else if (str[i]=='N'){
            se++;
        }
        else if (str[i]=='S'){
            se--;
        }
    }
    cout << abs(ga) + abs(se);
}