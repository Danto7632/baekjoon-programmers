#include <iostream>

using namespace std;

int main() {
    int n;
    double price;
    cin >> n;
    cout << fixed;
    cout.precision(2);
    for (int i=0;i<n;i++){
        cin >> price;
        cout << "$" << price*80/100 << "\n";
    }
}