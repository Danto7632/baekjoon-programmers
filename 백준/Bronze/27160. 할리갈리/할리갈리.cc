#include <iostream>
#include <map>

using namespace std;

int main() {
    int N,X;
    string str;
    map<string,int> M;
    M["STRAWBERRY"]=0;
    M["BANANA"]=0;
    M["LIME"]=0;
    M["PLUM"]=0;
    cin >> N;
    for (int i=0;i<N;i++){
        cin >> str >> X;
        M[str]+=X;
    }
    if (M["STRAWBERRY"]==5||M["BANANA"]==5||M["LIME"]==5||M["PLUM"]==5){
        cout << "YES";
    }
    else {
        cout << "NO";
    }
}