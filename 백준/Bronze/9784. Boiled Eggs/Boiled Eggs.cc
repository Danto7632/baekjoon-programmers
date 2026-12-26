#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int T,n,P,Q,sum,count;
    cin >> T;
    for (int i=0;i<T;i++){
        sum=0;
        count=0;
        cin >> n >> P >> Q;
        vector<int> arr(n);
        for (int j=0;j<n;j++){
            cin >> arr[j];
        }
        sort(arr.begin(),arr.end());
        for (int j=0;j<P&&j<n;j++){
            sum+=arr[j];
            if (sum<=Q){
                count++;
            }
            else {
                break;
            }
        }
        cout << "Case " << i+1 << ": " << count << "\n";
    }
}