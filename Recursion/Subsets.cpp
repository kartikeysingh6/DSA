//Given an integer array write a function that retuns vector of vector of integer
//having all the subsets of the given array.

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> subsetsBitMasking(vector<int> &arr) {
    int n = arr.size();
    vector<vector<int>> result;

    // total subsets = 2^n which is 1<<n
    for (int mask = 0; mask < (1 << n); mask++) {
        vector<int> subset;

        // check each bit of the mask
        for (int j = 0; j < n; j++) {
            // if j-th bit is set, include arr[j]
            if ( (mask & (1 << j))!=0 )
                subset.push_back(arr[j]);
        }
        result.push_back(subset);
    }

    return result;
}

void solve(int index, vector<int>& arr, vector<int>& current, vector<vector<int>>& result) {
    // if all elements are processed, store the current subset
    if (index == arr.size()) {
        result.push_back(current);
        return;
    }

    // choice 1: do not include the current element
    solve(index + 1, arr, current, result);

    // choice 2: include the current element
    current.push_back(arr[index]);
    solve(index + 1, arr, current, result);

    // backtrack to remove last element
    current.pop_back();
}

vector<vector<int>> subsetsRecursion(vector<int>& arr) {
    vector<vector<int>> result;
    vector<int> current;

    solve(0, arr, current, result);

    return result;
}

int main(){
    vector<int> arr = {1,2,3};
    vector<vector<int>> ans= subsetsRecursion(arr);

    for(auto &v:ans){
        for(auto &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}
