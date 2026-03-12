//51. N Queen - Place N queens in NxN Chessboard such that they're all safe
//Logic is to move L->R column and each column must have a Queen      \
//We don't need to check 8 directions, just 3 is enough               --Q
//                                                                    /

#include<bits/stdc++.h>
using namespace std;

//Valid only if top left, left and bottom left are safe
bool isValid(int row, int col, vector<string> board){
    int n=board.size();
    int Column=col; //Duplicating to avoid ruining col by col--
    int Row=row; //Same goes for row

    //Left Check
    while(Column>=0){
        if(board[Row][Column--]=='Q')
            return false;
    }
    Column=col; //Resetting

    //Top Left Check
    while(Column>=0 && Row>=0){
        if(board[Row--][Column--]=='Q')
            return false;
    }
    Column=col; //Resetting
    Row=row;    //Resetting

    //Bottom Left Check
    while(Column>=0 && Row<=n-1){
        if(board[Row++][Column--]=='Q')
            return false;
    }
    return true;    //If all valid it's cool
}

void solve(int col, vector<vector<string>> &ans, vector<string> &board, int n){
    if(col==n){
        ans.push_back(board);
        return;
    }
    for(int row=0;row<n;row++){
        if(isValid(row,col,board)){
            board[row][col]='Q';
            solve(col+1,ans,board,n);
            board[row][col]='.';
        }
    }
}

int main(){
    int n=4;
    vector<vector<string>> ans;
    vector<string> board(n);
    
    //Basically making board like [.... .... .... ....]
    string s(n, '.');
    for(int i=0;i<n;i++)
        board[i]=s;

    if(n==1)
        ans.push_back({"Q"});
    if(n>=4)
        solve(0,ans,board,n);

    //Print ans
    for(vector<string> &v:ans){
        for(string &s:v){
            cout<<s<<"\n";
        }
        cout<<endl;
    }
}