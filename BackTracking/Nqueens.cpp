#include<bits/stdc++.h>
using namespace std;

void printBoard(vector<vector<char>> board) {
    int n = board.size();
    for(int i =0; i < n ;i ++){
        for(int j =0; j < n ; j++) {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"-------------"<<endl;
}
bool isSafe(vector<vector<char>> board, int row, int col) {
    int n = board.size();
    
    //Horizotal safty
    for(int j=0; j < n; j++) {
        if(board[row][j] == 'Q')
            return false;
    }

    //vertical safety 
    for(int i =0; i < row; i++) {
        if(board[i][col] == 'Q')
            return false;
    }

    //Diagonal Left
    for(int i = row, j = col; i>=0 && j>=0; i--,j--) {
        if(board[i][j] == 'Q')
            return false;
    }

    //Diagonal right
    for(int i = row, j = col; i>=0 && j<n; i--,j++) {
        if(board[i][j] == 'Q')
            return false;
    }

    //it is safe position to place queen
    return true;
}
int nQueens(vector<vector<char>> board, int row) {
    int n = board.size();
    if(row == n) {  //base case
        printBoard(board);
        return 1;
    }

    int count = 0;
    for(int j=0; j < n ; j++) {
        if(isSafe(board,row,j)){
            board[row][j] = 'Q';    //placing the Queen 
            count += nQueens(board, row+1); //next row
            board[row][j] = '.'; //removing Queen this position
        }
    }

    return count; //no of possible solutions at each level
}

// int main() {
//     int n = 4 ;
//     vector<vector<char>> board(n,vector<char>(n,'.'));
//     int count = nQueens(board,0);
//     cout<<"total Solution: "<<count;
//     // printBoard(board);
// 
//     return 0;
// }