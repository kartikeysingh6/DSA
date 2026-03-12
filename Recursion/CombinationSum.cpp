//39. Given an array and a sum
//Return list of unique arrays that form the given sum
//an element can be picked any number of time
//Thought process -> Pick/Not Pick -> recursion

#include<bits/stdc++.h>
using namespace std;

// Function to find all combinations of numbers that sum up to the target
    void findCombination(int ind, int target, vector<int>& arr, vector<vector<int>>& ans, vector<int>& ds) {
        // Base case: if we have considered all elements in the array
        if (ind == arr.size()) {
            // If the target is zero, we have found a valid combination
            if (target == 0) {
                ans.push_back(ds);  // Add the current combination to the result
            }
            return;
        }

        // Recursive case: pick the element if it's less than or equal to the target
        if (arr[ind] <= target) {
            ds.push_back(arr[ind]);  // Add the current element to the combination
            findCombination(ind, target - arr[ind], arr, ans, ds);  // Continue with the same index to allow repeated elements
            ds.pop_back();  // Backtrack by removing the last added element
        }

        // Skip the current element and move to the next index
        findCombination(ind + 1, target, arr, ans, ds);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;  //A DS to store a current combination
        findCombination(0, target, candidates, ans, ds);
        return ans;
    }

int main(){
    vector<int> v={2,3,7,7};
    int sum=7;
    vector<vector<int>> ans = combinationSum(v,sum);

    for(const vector<int> &v:ans){
        for(const int &i:v)
            cout<<i<<", ";
        cout<<endl;
    }
}