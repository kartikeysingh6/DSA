//15. 3Sum, find 3 distinct indices numbers in array such that their sum=0
//Basically 2sum where nums[i]+nums[j]=target( which is -nums[k]) ,i!=j!=k

#include<bits/stdc++.h>
using namespace std;

//O(n^3) & O(1) solution
vector<vector<int>> TSum_Retarded(vector<int> &nums, int target){
    vector<vector<int>> ans;
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            for(int k=j+1;k<nums.size();k++){
                if(nums[i]+nums[j]+nums[k]==0)
                    ans.push_back({nums[i],nums[j],nums[k]});
            }
        }
    }
    return ans;
}

//O(n^2logn) & O(n) solution hashing
vector<vector<int>> TSum_Hash(vector<int>& nums) {
    unordered_map<int,int> mp;  //number->index;
    set<vector<int>> st;
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(mp.find(-nums[i]-nums[j])!=mp.end()){    //to find -num1-num2 in hash
                vector<int> anAnswer={nums[i],nums[j],nums[mp[-nums[i]-nums[j]]]};
                sort(anAnswer.begin(),anAnswer.end());  //sorting and pushing in set to avoid duplication
                if(mp[-nums[i]-nums[j]]!=i && mp[-nums[i]-nums[j]]!=j) //If Index are unique and !=i or j
                    st.insert(anAnswer);
            }
            else
                mp.insert({nums[i],i});
        }
    }

    vector<vector<int>> ans;    //we need to return v<v> not set of v
    for(auto &v:st)
        ans.push_back(v);

    return ans;
}



int main(){

}