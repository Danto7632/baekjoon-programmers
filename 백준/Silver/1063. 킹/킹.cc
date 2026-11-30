#include <iostream>
#include <vector>

using namespace std;

int main() {
    string ck,cd,move;
    int n;
    vector<vector<int>> board(8,vector<int>(8,0));
    cin >> ck >> cd >> n;
    board[56-ck[1]][ck[0]-65]=1;
    board[56-cd[1]][cd[0]-65]=2;
    
    for (int i=0;i<n;i++){
        cin >> move;
        if (move=="R"){
            if (ck[0]-65==7){
                continue;
            }
            else if (board[56-ck[1]][ck[0]-64]==2){
                if (ck[0]-64==7){
                    continue;
                }
                board[56-ck[1]][ck[0]-64]=1;
                board[56-ck[1]][ck[0]-63]=2;
                ck[0]++;
                cd[0]++;
            }
            else {
                board[56-ck[1]][ck[0]-64]=1;
                ck[0]++;
            }
        }
        else if (move=="L"){
            if (ck[0]-65==0){
                continue;
            }
            else if (board[56-ck[1]][ck[0]-66]==2){
                if (ck[0]-66==0){
                    continue;
                }
                board[56-ck[1]][ck[0]-66]=1;
                board[56-ck[1]][ck[0]-67]=2;
                ck[0]--;
                cd[0]--;
            }
            else {
                board[56-ck[1]][ck[0]-66]=1;
                ck[0]--;
            }
        }
        else if (move=="B"){
            if (56-ck[1]==7){
                continue;
            }
            else if (board[57-ck[1]][ck[0]-65]==2){
                if (57-ck[1]==7){
                    continue;
                }
                board[57-ck[1]][ck[0]-65]=1;
                board[58-ck[1]][ck[0]-65]=2;
                ck[1]--;
                cd[1]--;
            }
            else {
                board[57-ck[1]][ck[0]-65]=1;
                ck[1]--;
            }
        }
        else if (move=="T"){
            if (56-ck[1]==0){
                continue;
            }
            else if (board[55-ck[1]][ck[0]-65]==2){
                if (55-ck[1]==0){
                    continue;
                }
                board[55-ck[1]][ck[0]-65]=1;
                board[54-ck[1]][ck[0]-65]=2;
                ck[1]++;
                cd[1]++;
            }
            else {
                board[55-ck[1]][ck[0]-65]=1;
                ck[1]++;
            }
        }
        else if (move=="RT"){
            if (56-ck[1]==0||ck[0]-65==7){
                continue;
            }
            else if (board[55-ck[1]][ck[0]-64]==2){
                if (55-ck[1]==0||ck[0]-64==7){
                    continue;
                }
                board[55-ck[1]][ck[0]-64]=1;
                board[54-ck[1]][ck[0]-63]=2;
                ck[1]++;
                ck[0]++;
                cd[1]++;
                cd[0]++;
            }
            else {
                board[55-ck[1]][ck[0]-64]=1;
                ck[1]++;
                ck[0]++;
            }
        }
        else if (move=="LT"){
            if (56-ck[1]==0||ck[0]-65==0){
                continue;
            }
            else if (board[55-ck[1]][ck[0]-66]==2){
                if (55-ck[1]==0||ck[0]-66==0){
                    continue;
                }
                board[55-ck[1]][ck[0]-66]=1;
                board[54-ck[1]][ck[0]-67]=2;
                ck[1]++;
                ck[0]--;
                cd[1]++;
                cd[0]--;
            }
            else {
                board[55-ck[1]][ck[0]-66]=1;
                ck[1]++;
                ck[0]--;
            }
        }
        else if (move=="RB"){
            if (56-ck[1]==7||ck[0]-65==7){
                continue;
            }
            else if (board[57-ck[1]][ck[0]-64]==2){
                if (57-ck[1]==7||ck[0]-64==7){
                    continue;
                }
                board[57-ck[1]][ck[0]-64]=1;
                board[58-ck[1]][ck[0]-63]=2;
                ck[1]--;
                ck[0]++;
                cd[1]--;
                cd[0]++;
            }
            else {
                board[57-ck[1]][ck[0]-64]=1;
                ck[1]--;
                ck[0]++;
            }
        }
        else if (move=="LB"){
            if (56-ck[1]==7||ck[0]-65==0){
                continue;
            }
            else if (board[57-ck[1]][ck[0]-66]==2){
                if (57-ck[1]==7||ck[0]-66==0){
                    continue;
                }
                board[57-ck[1]][ck[0]-66]=1;
                board[58-ck[1]][ck[0]-67]=2;
                ck[1]--;
                ck[0]--;
                cd[1]--;
                cd[0]--;
            }
            else {
                board[57-ck[1]][ck[0]-66]=1;
                ck[1]--;
                ck[0]--;
            }
        }
    }
    cout << ck << "\n" << cd;
    
}