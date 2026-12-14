//162. Find Peak Element

#include<bits/stdc++.h>
using namespace std;

//Useful in finding max in Bitonic array (monotonically increasing then decreasing)
int findPeakElement(vector<int>& nums) {
    int l=0, r=nums.size()-1;
    while (l<=r) {
        //If one element remains or leftmost is greater than its only neighbor, it's a peak
        if (l==r || nums[l] > nums[l+1]) return l; 
        
        //If rightmost element is greater than its only neighbor, it's a peak
        if (nums[r] > nums[r-1]) return r; 

        int mid = l+(r-l)/2;

        //Check if mid is higher than both neighbors
        if (nums[mid - 1]<nums[mid]  && nums[mid]>nums[mid + 1])
            return mid; 

        //If climbing "up" from left to mid, peak must be to the right
        else if (nums[mid-1]<=nums[mid])
            l = mid + 1; 

        //If climbing "up" from mid to left, peak must be to the left
        else
            r = mid - 1; 
    }
    return -1;
}

int main(){

}