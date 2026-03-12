//48. Rotate the Matrix to 90 degree clockwise

#include<bits/stdc++.h>
using namespace std;

void Rotate(vector<vector<int>> &v){
    //Just have to do Transpose then horizontal flip
    for(int i=0;i<v.size();i++)
        for(int j=0;j<i;j++)
            swap(v[i][j],v[j][i]);  //Transpose
    
    for(int i=0;i<v.size();i++)
        reverse(v[i].begin(),v[i].end());   //Reverse
    
}

int main(){
    vector<vector<int>> nums={  {1,2,3},
                                {4,5,6},
                                {7,8,9}};
                                
    for(auto &v:nums){
        Rotate(nums);
        for(auto &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}