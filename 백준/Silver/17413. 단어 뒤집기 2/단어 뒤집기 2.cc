#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int a=0;
    int flag=0;
    string str;
    string answer="";
    getline(cin, str);
    for (int i=0;i<str.length();i++){
        answer+=str[i];
        if (str[i]=='<'){
            reverse(answer.begin()+a,answer.end()-1);
            flag++;
        }
        else if (str[i]==' '&&flag==0){
            reverse(answer.begin()+a,answer.end()-1);
            a=i+1;
        }
        else if (i+1==str.length()&&str[i]!='>'){
            reverse(answer.begin()+a,answer.end());
        }
        else if (str[i]=='>'){
            a=i+1;
            flag--;
        }
    }
    cout << answer;
}