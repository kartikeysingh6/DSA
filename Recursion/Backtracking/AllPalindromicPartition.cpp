//131. Given string s, partition it such that
//all partiions are palindrome

#include<bits/stdc++.h>
using namespace std;

bool isPalindrome(string &s){
    for(int i=0;2*i<s.size();i++)
        if(s[i]!=s[s.size()-1-i])
            return false;
    return true;
}

void solve(string &s,vector<string> &parti, int indx, vector<vector<string>> &ans){
    if(indx==s.length()){   //If index reaches end we have a partition
        ans.push_back(parti);
        return;
    }
    string pl_string="";    //a possible string
    for(int i=indx;i<s.size();i++){
        pl_string+=s[i];    //constructing the possible string
        if(isPalindrome(pl_string)){
            parti.push_back(pl_string); //put the string in partition
            solve(s,parti,i+1,ans);
            parti.pop_back();   //undo aka backtrack
        }
    }
}


int main(){
    vector<vector<string>> ans;
    vector<string> parti;
    string s = "aab";
    solve(s,parti,0,ans);
    
    for(const auto &v:ans){
        for(const string &s:v)
            cout<<s<<",";
        cout<<endl;
    }
}