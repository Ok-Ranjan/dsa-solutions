#include<bits/stdc++.h>
using namespace std;

void printBoard(vector<vector<char>> board) {
    int n = board.size();
    
    for(int i =0; i < n ; i++) {
        for(int j = 0; j < n; j++) {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"----------"<<endl;
}
bool isSafe(vector<vector<char>> board, int row, int col) {
    int n = board.size();
    
    //Horizontal
    for(int j = 0; j < n; j++) {
        if(board[row][j] == 'Q')
            return false;
    }

    //verticaly
    for(int i = 0; i < row ; i++) {
        if(board[i][col] == 'Q') 
            return false;
    }

    //Left Diagonal
    for(int i = row, j=col; i >=0 && j >= 0; i--, j--) {
        if(board[i][j] == 'Q')
            return false;
    }

    //Right Diagonal
    for(int i=row, j=col; i>=0 && j<n ; i--,j++) {
        if(board[i][j] == 'Q')
            return false;  
    }

    return true;
}
void nQueen(vector<vector<char>> board, int row, int &noSol) {
    int n = board.size();

    if(row == n) {
        printBoard(board);
        noSol++;
        return;
    }

    for(int j = 0; j < n ; j ++) {
        if(isSafe(board,row,j)) {
            board[row][j] = 'Q';
            nQueen(board,row+1,noSol);
            if(noSol >= 1)
                return;
            board[row][j] = '.';
        }
    }
}

// int main() {
//     int n =5;
//     vector<vector<char>> board(n,vector<char>(n,'.'));
//     int noSol = 0;
//     nQueen(board,0,noSol);
// }