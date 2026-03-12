//1 2Sum, find 2 distinct numbers in array that sum upto target
//There is gurantee of such number

#include<bits/stdc++.h>
using namespace std;

vector<int> TSum_Retarded(vector<int> &nums, int target){
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(nums[i]+nums[j]==target)
                return {i,j};
        }
    }
    return {6,7};
}

vector<int> TSum_Hash(vector<int> &nums, int target){
    unordered_map<int,int> mp;  //number->index
    for(int i=0;i<nums.size();i++){
        if(mp.find(target-nums[i])!=mp.end())   //if found target-num1 we got answer
            return {i,mp[target-nums[i]]};
        else                                    //if not found put it in hash
            mp.insert({nums[i],i});
    }
    return {6,7};
}

int main(){

}