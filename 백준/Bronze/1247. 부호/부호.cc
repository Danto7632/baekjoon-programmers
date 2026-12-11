#include <iostream>

using namespace std;

int main() {
    long long int N,a;
    __int128 sum;
    for (int i=0;i<3;i++){
        sum=0;
        cin >> N;
        for (int j=0;j<N;j++){
            cin >> a;
            sum+=a;
        }
        if (sum==0){
            cout << "0" << "\n";
        }
        else if (sum<0){
            cout << "-" << "\n";
        }
        else if (sum>0){
            cout << "+" << "\n";
        }
    }
}