//56. Given an array of intervals where intervals[i] = [starti, endi], 
// merge all overlapping intervals, and return an array of the non-overlapping 
//intervals that cover all the intervals in the input.

#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> MergeIntervals(vector<vector<int>> &ivals){
    vector<vector<int>> ans;
    sort(ivals.begin(),ivals.end());
    ans.push_back(ivals[0]);

    for(int i=1;i<ivals.size();i++){
        int prevStart=ans[ans.size()-1][0];
        int prevEnd=ans[ans.size()-1][1];
        int start=ivals[i][0];
        int end=ivals[i][1];
        if(prevEnd>=start)
            ans[ans.size()-1][1]=max(prevEnd,end);
        else
            ans.push_back(ivals[i]);

        return ans;
    }
}

int main(){
    vector<vector<int>> ivals={{1,3},{2,6},{8,10},{15,18}};
    MergeIntervals(ivals);
}