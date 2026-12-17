#include<bits/stdc++.h>
using namespace std;
/*
BF -> Merge and sort and find median O( (n+m)log(n+m) ) & O(n+m)
2Pointer -> Merge sort logic, keep counter and pick smallest  O(n+m) & O(1)
BS -> Find a partition where we gurantee all elem on left < each on right

//One-Line Interview Explanation
//binary search the smaller array to find a partition such that 
//left halves contain half the elements and all left values are ≤ right values.
*/
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    // --------------------------------------------------
    // Always binary search on the smaller array
    // This keeps complexity O(log(min(m, n)))
    // --------------------------------------------------
    if (nums1.size() > nums2.size())
        return findMedianSortedArrays(nums2, nums1);

    int m = nums1.size();
    int n = nums2.size();

    int low = 0, high = m;

    // --------------------------------------------------
    // Total elements that must be on the LEFT side
    // +1 ensures correct handling for odd length
    // --------------------------------------------------
    int leftSize = (m + n + 1) / 2;

    while (low <= high) {

        // --------------------------------------------------
        // i = elements taken from nums1
        // j = elements taken from nums2
        // --------------------------------------------------
        int i = low + (high - low) / 2;
        int j = leftSize - i;

        // --------------------------------------------------
        // Handle boundary values using +/- infinity
        // --------------------------------------------------
        int left1  = (i == 0) ? INT_MIN : nums1[i - 1];
        int right1 = (i == m) ? INT_MAX : nums1[i];

        int left2  = (j == 0) ? INT_MIN : nums2[j - 1];
        int right2 = (j == n) ? INT_MAX : nums2[j];

        // --------------------------------------------------
        // Check if we found the correct partition
        // --------------------------------------------------
        if (left1 <= right2 && left2 <= right1) {

            // ------------------------------
            // CASE 1: Odd total length
            // Median is max of left side
            // ------------------------------
            if ((m + n) % 2 == 1)
                return max(left1, left2);

            // ------------------------------
            // CASE 2: Even total length
            // Median is average of middle two
            // ------------------------------
            return (max(left1, left2) + min(right1, right2)) / 2.0;
        }

        // --------------------------------------------------
        // Too many elements taken from nums1
        // Move partition left
        // --------------------------------------------------
        else if (left1 > right2) {
            high = i - 1;
        }

        // --------------------------------------------------
        // Too few elements taken from nums1
        // Move partition right
        // --------------------------------------------------
        else {
            low = i + 1;
        }
    }
    // Problem guarantees answer exists
    return 0.0;
}

int main(){
    vector<int> a{1,3,8};
    vector<int> b{7,9,11,19};
    cout<<findMedianSortedArrays(a,b); //1,3,7,8,9,11,19
}