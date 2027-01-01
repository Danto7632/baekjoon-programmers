#include <iostream>

using namespace std;

int main() {
    long long int T,a,c,e;
    char b,d;
    cin >> T;
    for (int i=0;i<T;i++){
        cin >> a >> b >> c >> d >> e;
        if (b=='+'){
            if (a+c==e){
                cout << "correct\n";
            }
            else {
                cout << "wrong answer\n";
            }
        }
        else if (b=='-'){
            if (a-c==e){
                cout << "correct\n";
            }
            else {
                cout << "wrong answer\n";
            }
        }
        else if (b=='*'){
            if (a*c==e){
                cout << "correct\n";
            }
            else {
                cout << "wrong answer\n";
            }
        }
        else if (b=='/'){
            if (a/c==e){
                cout << "correct\n";
            }
            else {
                cout << "wrong answer\n";
            }
        }
    }
}