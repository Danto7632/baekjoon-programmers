#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n,m,sex,num;
    cin >> n;
    vector<int> arr(n);
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    cin >> m;
    for (int i=0;i<m;i++){
        cin >> sex >> num;
        if (sex==1){
            for (int j=num-1;j<n;j+=num){
                if (arr[j]==0){
                    arr[j]=1;
                }
                else {
                    arr[j]=0;
                }
            }
        }
        else {
            for (int j=0;arr[num-j-1]==arr[num+j-1]&&num-j-1>=0&&num+j-1<=n-1;j++){
                if (arr[num-j-1]==0){
                    arr[num-j-1]=1;
                    arr[num+j-1]=1;
                }
                else {
                    arr[num-j-1]=0;
                    arr[num+j-1]=0;
                }
            }
        }
    }
    for (int i=0;i<n;i++){
        if (i!=0&&i%20==0){
            cout << "\n";
        }
        cout << arr[i] << " ";
    }
}