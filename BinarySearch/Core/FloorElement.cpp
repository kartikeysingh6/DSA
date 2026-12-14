//35. Search Insert Position
//If element is not found return index where it would be
#include<bits/stdc++.h>
using namespace std;

int searchInsert(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<r){
            int mid = l + (r-l)/2;
            if(nums[mid]==target)
                return mid;
            else if(nums[mid]<target)
                l=mid+1;
            else
                r=mid-1;
        }
        //basically we're now at index where target can be on that index or to right of it
        return (target>nums[l])?l+1:l;  // l and r are same
    }

int main(){
    vector<int> arr = {5, 10, 30, 33, 20, 40, 50};
    cout<<searchInsert(arr,31);
}