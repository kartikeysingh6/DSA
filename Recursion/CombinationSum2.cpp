//40. Given an array and a sum
//Return list of unique arrays that form the given sum
//an element can be picked only once
//Thought process -> Pick/Not Pick -> recursion

#include<bits/stdc++.h>
using namespace std;

// Function that returns all unique combinations whose sum equals target
vector<vector<int>> combinationSum2(vector<int>& v, int target) {

    // Sort the input array so that:
    // 1) combinations are generated in order
    // 2) duplicates can be removed later
    sort(v.begin(), v.end());

    // ds = "data structure" to store the current combination being built
    vector<int> ds;

    // ans will store all valid combinations
    vector<vector<int>> ans;

    // Start recursive backtracking from index 0
    findCombi(0, target, v, ds, ans);

    // Sort the final answer to bring duplicate combinations together
    sort(ans.begin(), ans.end());

    // Remove duplicate combinations using unique()
    ans.resize(distance(ans.begin(), unique(ans.begin(), ans.end())));

    // Return the final list of unique combinations
    return ans;
}


// Recursive function to generate combinations
void findCombi(int indx, int target,
               vector<int>& arr,
               vector<int>& ds,
               vector<vector<int>>& ans) {

    // Base case:
    // If target becomes 0 → valid combination found
    // OR if we have processed all elements
    if (target == 0 || indx == arr.size()) {

        // Only store the combination if target == 0
        if (target == 0) {
            ans.push_back(ds);
        }
        return;
    }

    // -------- PICK the current element --------
    // We can only pick the element if it does not exceed the target
    if (arr[indx] <= target) {

        // Include current element in the combination
        ds.push_back(arr[indx]);

        // Move to next index and reduce target
        findCombi(indx + 1, target - arr[indx], arr, ds, ans);

        // Backtrack: remove last added element
        ds.pop_back();
    }

    // -------- NOT PICK the current element --------
    // Skip the current element and move to next index
    findCombi(indx + 1, target, arr, ds, ans);
}

int main(){
    vector<int> v={2,3,7,7};
    int sum=7;
    vector<vector<int>> ans = combinationSum2(v,sum);

    for(const vector<int> &v:ans){
        for(const int &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}