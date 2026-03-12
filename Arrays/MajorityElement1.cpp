//169. Majority element n/2

#include<bits/stdc++.h>
using namespace std;

//O(nlogn) & O(1) solution Sorting
int solve(vector<int> &nums) {
    sort(nums.begin(),nums.end());
    return nums[nums.size()/2];
}

//O(n) & O(n) solution Hashing
int solve(vector<int> &nums){
    map<int,int> mp;
    for(const int &i:nums){
        if(mp[i]>=nums.size()/2)
            return i;
        else
            mp[i]++;
    }
}

//Moore Voting Algorithm O(n) & O(1)
//Idea is to keep sections where there is no majority
int solve(vector<int> &nums){
    int count=0;
    int element=-1;

    for(const int &i:nums){
        if(count==0)    //New element picked
            element=i;

        if(element==i)  //If we get the same element picked count++
            count++;
        else            //If we don't count--
            count--;
    }
    return element;
}

int main(){

}