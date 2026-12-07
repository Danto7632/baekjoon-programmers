#include <iostream>

using namespace std;

int main() {
    int N;
    double A;
    double V=0;
    cin >> N;
    cout << fixed;
    cout.precision(6);
    for (int i=0;i<N;i++){
        cin >> A;
        V=1-(1-V)*(1-A/100);
        cout << V*100 << "\n";
    }
}