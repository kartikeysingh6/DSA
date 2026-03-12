//18. 4Sum, find 4 distinct indices numbers in array such that
//arr[a]+arr[b]+arr[c]+arr[d]==target and a!=b!=c!=d

#include<bits/stdc++.h>
using namespace std;

//Retarded O(n^4) solution as well
vector<vector<int>> FSum_Retard(vector<int> &nums, int target){
    vector<vector<int>> ans;

    for(int i=0;i<nums.size();i++)
        for(int j=i+1;j<nums.size();j++)
            for(int k=j+1;k<nums.size();k++)
                for(int l=k+1;l<nums.size();l++)
                    if(nums[i]+nums[j]+nums[k]+nums[l]==target)
                        ans.push_back({nums[i],nums[j],nums[k],nums[l]});
    
    return ans;
}


//Sort the Array
//3 for loops
//Binary Search the required & Save
//O(n^3logn) & O(1)
int BS(vector<int> &v,int left,int right,int target){
    if(left>right)  return -1;
    int mid=(left+right)/2;
    if(v[mid]==target)
        return mid;
    else if(v[mid]<target)
        return BS(v,mid+1,right,target);
    return BS(v,left,mid-1,target);
}
vector<vector<int>> FSum(vector<int> &nums, int target){
    vector<vector<int>> ans;

    // Sort the array so that:
    // 1) Binary search is possible
    // 2) Quadruplets are in sorted order
    sort(nums.begin(), nums.end());

    // Set is used to avoid duplicate quadruplets
    // Since vectors are compared lexicographically
    set<vector<int>> st;

    // First loop: fix first element
    for(int i = 0; i < nums.size(); i++){

        // Second loop: fix second element
        for(int j = i + 1; j < nums.size(); j++){

            // Third loop: fix third element
            for(int k = j + 1; k < nums.size(); k++){

                // Calculate the required 4th number
                int needed = target - nums[i] - nums[j] - nums[k];

                // Binary search for the 4th number
                // Only search AFTER index k to ensure unique indices
                int found_indx = BS(nums, k + 1, nums.size() - 1, needed);

                // If found, insert the quadruplet
                if(found_indx != -1)
                    st.insert({
                        nums[i],
                        nums[j],
                        nums[k],
                        nums[found_indx]
                    });
            }
        }
    }
    // Convert set to vector for final output
    for(auto &v : st)
        ans.push_back(v);

    return ans;
}

//Sort the Array
//2 for loops + 2pointers
//O(n^3) & O(1)
vector<vector<int>> FSum_Optimal(vector<int> &nums, int target){
    vector<vector<int>> ans;   // Final list of all unique quadruplets
    int n = nums.size();

    // Step 1: Sort the array so that we can use two-pointer technique
    sort(nums.begin(), nums.end());

    // First loop: fixes the first number of the quadruplet
    for (int i = 0; i < n; i++) {
        // Second loop: fixes the second number of the quadruplet
        for (int j = i + 1; j < n; j++) {
            // We now need two more numbers that sum to (target - nums[i] - nums[j])
            int needed = target - nums[i] - nums[j];

            // Left and Right pointers for the remaining part of the array
            int left = j + 1;
            int right = n - 1;

            // Two-pointer approach to find pairs that make up 'needed'
            while (left < right) {
                int sum = nums[left] + nums[right];

                // If sum is less, move left pointer to right
                if (sum < needed)
                    left++;

                // If sum is more, move right pointer to left
                else if (sum > needed)
                    right--;

                // If sum is exactly equal to needed, we found a quadruplet
                else {
                    int a = nums[i];
                    int b = nums[j];
                    int c = nums[left];
                    int d = nums[right];

                    // Store the quadruplet
                    ans.push_back({a, b, c, d});

                    // Skip all duplicate values for third number
                    while (left < right && nums[left] == c)
                        left++;

                    // Skip all duplicate values for fourth number
                    while (left < right && nums[right] == d)
                        right--;
                }
            }
            // Skip duplicate values for second number
            while (j + 1 < n && nums[j] == nums[j + 1])
                j++;
        }
        // Skip duplicate values for first number
        while (i + 1 < n && nums[i] == nums[i + 1])
            i++;
    }

    return ans;
}

int main(){

}