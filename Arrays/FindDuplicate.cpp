//287. Find the Duplicate Number in array of integers nums 
//containing n + 1 integers where each integer is in the range [1, n] inclusive.

#include<bits/stdc++.h>
using namespace std;

//Tx = O(n)
//Sx = O(n)
int findDuplicateHash(vector<int>& nums) {
    map<int,bool> mp;
    for(const int &i:nums){
        if(mp.find(i)!=mp.end())
            return i;
        else
            mp[i]=true;
    }    
}

//Tx = O(nlogn)
//Sx = O(1)
int findDuplicateSort(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    for(int i=0;i<nums.size()-1;i++)
        if(nums[i]==nums[i+1])
            return nums[i];
    return 0;
}

//Tortoise Hair Method
//Tx = O(n)
//Sx = O(1)
int findDuplicateFloyd(vector<int>& nums) {
    int slow=nums[0],fast=nums[0];  //Same starting point
    //Move one step for slow and 2 for fast
    slow=nums[slow];
    fast=nums[nums[fast]];

    //Keep moving untill they're equal
    while(slow!=fast){
        slow=nums[slow];
        fast=nums[nums[fast]];
    }
    //if they're equal -> Loop
    //Now to find point of intersection, one goes to start
    //each move 1 step to meet at intersection
    fast=nums[0];
    while(fast!=slow){
        slow=nums[slow];
        fast=nums[fast];
    }
    return fast;
}

int main(){

}