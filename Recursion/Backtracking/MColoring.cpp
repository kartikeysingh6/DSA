//Given M, return t/f is we can color a graph in <=M colors
//given no 2 adjacent node share same color
#include<bits/stdc++.h>
using namespace std;

bool isPossible(int node, vector<vector<int>> &adj, vector<int> &color, int col){
    for(int &it:adj[node]){
        if(color[it]==col)
            return false;
    }
    return true;
}

bool MColoring(int node, vector<vector<int>> &adj, vector<int> &color, int N, int M){
    if(node==N)
        return true;

    for(int col=1;col<=M;col++){
        if(isPossible(node, adj, color, col) ){
            color[node]=col;
            if(MColoring(node+1, adj, color, N, M)==true)
                return true;
            
            color[node]=0;
        }
    }
    return false;
}

int main(){
    // 0 -- 1
    // |  \ |
    // 2 -- 3
    vector<vector<int>> G = {
        {1,2,3},
        {0,3},
        {0,3},
        {0,1,2}
    };
    int n=G.size();
    vector<int> color(n,0);
    int m = 2;
    cout<<(MColoring(0, G, color, n, m)?"True":"False");
}