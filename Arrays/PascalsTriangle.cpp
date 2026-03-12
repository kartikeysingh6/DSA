//118. Vi,j=Vi-1,j-1+Vi-1,j

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> Pascal(int n){
    vector<vector<int>> op(n);
    for(int i=0;i<n;i++){
        op[i].resize(i+1);
        op[i][0]=1;
        op[i][i]=1;
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<i;j++){
            op[i][j]=op[i-1][j]+op[i-1][j-1];
        }
    }
    
    return op;
}

int main(){
    vector<vector<int>> ans=Pascal(3);
    for(auto &v:ans){
        for(int &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}