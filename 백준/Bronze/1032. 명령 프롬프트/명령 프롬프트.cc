#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N;
    cin >> N;
    vector<string> str(N);
    for (int i=0;i<N;i++){
        cin >> str[i];
    }
    if (N==1){
        cout << str[0];
    }
    else {
        for (int i=0;i<str[0].length();i++){
            for (int j=0;j<N-1;j++){
                if (str[j][i]==str[j+1][i]&&j+2==N){
                    cout << str[0][i];
                }
                else if (str[j][i]==str[j+1][i]){
                    continue;
                }
                else {
                    cout << "?";
                    break;
                }
            }
        }
    }
}