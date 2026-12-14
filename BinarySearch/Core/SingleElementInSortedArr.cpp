//540. Single Element in Sorted Array

#include<bits/stdc++.h>
using namespace std;

//XOR of 2 same numbers =0
//O(n)
int findSingle_BF(vector<int> &arr){
    int xorr=0;
    for(const int &i:arr)
        xorr=xorr^i;
    return xorr;
}

//O(logn)
int singleNonDuplicate(vector<int>& nums) {
    int n = nums.size();

    //If only one element exists, it is the answer
    if (n == 1) return nums[0];

    int l=0, r=n-1;

    while (l <= r) {
        int mid = l + (r - l) / 2;

        //Case 1: nums[mid] is different from both neighbors → unique element
        if (mid + 1 < n && mid - 1 >= 0 &&
            nums[mid - 1] != nums[mid] &&
            nums[mid] != nums[mid + 1])
            return nums[mid];

        //Case 2: Pair starts at mid (nums[mid] == nums[mid+1])
        else if (mid + 1 < n && nums[mid] == nums[mid + 1]) {
            //If pair starts at even index, unique is on right
            if (mid % 2 == 0)
                l = mid + 1;
            //Otherwise, unique is on left
            else
                r = mid - 1;
        }

        //Case 3: Pair ends at mid (nums[mid-1] == nums[mid])
        else if (mid - 1 >= 0 && nums[mid - 1] == nums[mid]) {
            //If pair starts at even index, unique is on right
            if ((mid - 1) % 2 == 0)
                l = mid + 1;
            //Otherwise, unique is on left
            else
                r = mid - 1;
        }

        //Edge safety cases (when unique is at boundaries)
        else if (mid + 1 < n && nums[mid] != nums[mid + 1])
            return nums[mid];
        else if (mid - 1 >= 0 && nums[mid] != nums[mid - 1])
            return nums[mid];
    }

    return -1;
}

int main(){
    vector<int> arr={1,1,3,3,5,5,9,9,10,10,15,17,17};
    cout<<findSingle_BF(arr);
}