//139. Word Break - Same as AllPalindromicPartitioning instead of IsPalindrome see IsInDict

#include<bits/stdc++.h>
using namespace std;

bool isInDict(string &word, vector<string> &Dict){
    for(const string &s:Dict)
        if(s==word)
            return true;
    return false;
}

void solve(string &s,bool &parti, int indx, bool &ans, vector<string>& wordDict){
    if(indx==s.length()){
        ans=parti;
        return;
    }
    string Word="";
    for(int i=indx;i<s.size();i++){
        Word+=s[i];
        if(isInDict(Word, wordDict)){
            parti=true;
            solve(s,parti,i+1,ans,wordDict);
            parti=false;            
        }
    }
}

main() {
    string s="catsandog";
    vector<string> wordDict={"cats","and","dog"};
    bool ans=false;
    bool parti=false;
    solve(s,parti,0,ans,wordDict);
    cout<<ans<<endl;
}