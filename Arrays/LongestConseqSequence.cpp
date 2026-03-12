//128. Return length of longest conseq sequence

#include<bits/stdc++.h>
using namespace std;

//Sort the array and make a length counter
//when we find i+1 keep length counter
//Can fail in duplicates
int LongConseqSeq_BF(vector<int> &nums){
    sort(nums.begin(),nums.end());
    int ans=0;
    for(int i=0;i<nums.size();i++){
        int len=1;
        int nextNum=nums[i]+1;
        int j=i+1;
        while(j<nums.size() && nums[j++]==nextNum++){
            len++;
        }
        ans=max(len,ans);
    }
    return ans;
}

//O(2n) & O(n)
int LongConseqSeq_Hash(vector<int> &nums){
    unordered_map<int, bool> mp;
    for(const int &n:nums)
        mp[n]=true;
    
    int ans=0;
    for(int &n: nums){
        //If we cannot find a number smaller than n => start of seq
        if(mp[n-1]==false){
            int len=0;
            //While we keep on finding next number, do len++
            while(mp[n+len]==true){
                len++;
            }
            ans=max(len,ans);
        }
    }
    return ans;
}

int main(){

}