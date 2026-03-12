//73. Set all rows and col 0 if an element is 0

#include<bits/stdc++.h>
using namespace std;

//Brute Force
//O(n*m*(n+m)) Time
//O(1) Space
void SetMatrix0_BF(vector<vector<int>> &v){
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[0].size();j++){
            if(v[i][j]==0){ //We found a value 0
                for(int r=0;r<v[0].size();r++) v[i][r]=3141503; //Replacing entire row as 3141503
                for(int c=0;c<v.size();c++) v[c][j]=3141503; //Hopefully a value that's not in array
            }
        }
    }

    for(int i=0;i<v.size();i++)
        for(int j=0;j<v[0].size();j++)
            if( v[i][j]==3141503)   //Replace 3141503 with 0
                v[i][j]=0;
}

//Better Approach - 2 Dummy arrays for Row and Column
//O(n*m) Time
//O(n+m) Space
void SetMatrix0_OA(vector<vector<int>> &v){
    vector<int> row(v[0].size(),-1);
    vector<int> col(v.size(),-1);

    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[0].size();j++){
            if(v[i][j]==0){
                row[j]=0;
                col[i]=0;
            }
        }
    }

    for(int i=0;i<v.size();i++)
        for(int j=0;j<v[0].size();j++)
            if(col[i]==0 || row[j]==0)
                v[i][j]=0;
}

//Best Approach - Insted 2 Dummy arrays use the 1st Row & Col of matrix
//O(n*m) Time
//O(1) Space
void SetMatrix0_OA2(vector<vector<int>>& v) {
    bool zeroInFirstCol=false;
    for(int i=0;i<v.size();i++){
        if(v[i][0]==0)
            zeroInFirstCol=true;
        for(int j=1;j<v[0].size();j++){ //We traverse each row excluding 0th index, coz flag will take care of it
            if(v[i][j]==0){
                v[i][0]=0;
                v[0][j]=0;                
            }
        }
    }

    for(int i=v.size()-1;i>=0;--i){
        for(int j=v[0].size()-1;j>=1;--j)
            if(v[i][0]==0 || v[0][j]==0)
                v[i][j]=0;
        
        if(zeroInFirstCol)
            v[i][0]=0;
    }
}

int main(){
    vector<vector<int>> matrix={{1,1,1},{1,0,1},{1,1,1}};
    SetMatrix0_OA(matrix);
    for(auto &v:matrix){
        for(int &i:v)
            cout<<i<<",";
        cout<<endl;
    }
}