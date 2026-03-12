//17. Letter combination of phone number - Basic BT

#include<bits/stdc++.h>
using namespace std;

void solve(int indx, string digits, map<char,string>&mp, string &temp_str, vector<string> &ans){
        if(indx==digits.size()){
            ans.push_back(temp_str);
            return;
        }
        for(const char &letter:mp[digits[indx]]){
            temp_str+=letter;
            solve(indx+1,digits,mp,temp_str,ans);
            temp_str.pop_back();
        }
    }

int main() {
    string digits="23";
    vector<string> ans;
    string temp_str;
    map<char,string> mp;
    mp['2']={"abc"};
    mp['3']={"def"};
    mp['4']={"ghi"};
    mp['5']={"jkl"};
    mp['6']={"mno"};
    mp['7']={"pqrs"};
    mp['8']={"tuv"};
    mp['9']={"wxyz"};
    solve(0,digits,mp,temp_str,ans);

    for(const string &s:ans)
        cout<<s<<", ";
}