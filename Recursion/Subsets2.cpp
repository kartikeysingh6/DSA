//90. Find all possible unique subsets

#include <bits/stdc++.h>
using namespace std;

//BF: Use exact same pick not pick logic 
//with a set to store data & avoid duplicates

//Optimal: sort the array so that duplicates are adjacent and
void solve(int start, vector<int>& nums, vector<int>& current, vector<vector<int>>& result) {
    //Add the current subset to result
    result.push_back(current);

    //Iterate over the array from 'start' index
    for (int i = start; i < nums.size(); i++) {
        //Skip duplicates: if current number is same as previous and not out of bound
        if (i > start && nums[i] == nums[i - 1])
            continue;

        //Include nums[i] in current subset
        current.push_back(nums[i]);

        //Recurse for next index
        solve(i + 1, nums, current, result);

        //Backtrack: remove last added element
        current.pop_back();
    }
}

//Main function to get unique subsets
vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    //Sort the array to handle duplicates
    sort(nums.begin(), nums.end());

    vector<vector<int>> result;
    vector<int> current;

    //Start backtracking from index 0
    solve(0, nums, current, result);

    return result;
}

int main(){
    vector<int> arr = {1,2,2};
    vector<vector<int>> ans= subsetsWithDup(arr);

    for(auto &v:ans){
        for(auto &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}
