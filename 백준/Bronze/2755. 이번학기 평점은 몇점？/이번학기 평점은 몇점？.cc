#include <iostream>

using namespace std;

int main() {
    int N,num;
    int time=0;
    string name,gpa;
    long double sum=0;
    cin >> N;
    for (int i=0;i<N;i++){
        cin >> name >> num >> gpa;
        time+=num;
        if (gpa=="A+")
        {
            sum+=num*4.3L;
        }
        else if (gpa=="A0")
        {
            sum+=num*4.0L;
        }
        else if (gpa=="A-")
        {
            sum+=num*3.7L;
        }
        else if (gpa=="B+")
        {
            sum+=num*3.3L;
        }
        else if (gpa=="B0")
        {
            sum+=num*3.0L;
        }
        else if (gpa=="B-")
        {
            sum+=num*2.7L;
        }
        else if (gpa=="C+")
        {
            sum+=num*2.3L;
        }
        else if (gpa=="C0")
        {
            sum+=num*2.0L;
        }
        else if (gpa=="C-")
        {
            sum+=num*1.7L;
        }
        else if (gpa=="D+")
        {
            sum+=num*1.3L;
        }
        else if (gpa=="D0")
        {
            sum+=num*1.0L;
        }
        else if (gpa=="D-")
        {
            sum+=num*0.7L;
        }
    }
    cout << fixed;
    cout.precision(2);
    cout << sum/time;
}