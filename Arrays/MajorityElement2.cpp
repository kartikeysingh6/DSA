//229. Majority element n/3

#include<bits/stdc++.h>
using namespace std;

//O(n) & O(n) solution Hashing
vector<int> solveBF(vector<int> &nums){
    map<int,int> mp;
    vector<int> ans;
    set<int> s;
    for(const int &i:nums){
        if(mp[i]>=nums.size()/3)
            s.insert(i);
        else
            mp[i]++;
    }
    for(const int&i:s)
        ans.push_back(i);
    return ans;
}

//Moore Voting Algorithm O(n) & O(1)
//Idea is to keep sections where there is no majority
//At most 2 elements can appear more than n/3 times
vector<int> solve(vector<int> &nums){
    int count1 = 0, count2 = 0;
    int num1 = -1, num2 = -1;

    for(int elem : nums){
        // If current element is same as first candidate
        // increase its count
        if(elem == num1){
            count1++;
        }

        // If current element is same as second candidate
        // increase its count
        else if(elem == num2){
            count2++;
        }

        // If first candidate slot is empty,
        // put current element there
        else if(count1 == 0){
            num1 = elem;
            count1 = 1;
        }

        // If second candidate slot is empty,
        // put current element there
        else if(count2 == 0){
            num2 = elem;
            count2 = 1;
        }

        // If current element is different from both candidates
        // and both candidates already have some count,
        // then we "cancel" all three (triplet elimination)
        else{
            count1--;
            count2--;
        }
    }

    // ----------- SECOND PASS (Verifying Actual Frequency) -----------
    count1 = 0;
    count2 = 0;

    // Count how many times num1 and num2 actually appear
    for(int elem : nums){
        if(elem == num1) 
            count1++;

        else if(elem == num2) 
            count2++;
    }

    vector<int> result;
    int n = nums.size();

    if(count1 > n/3)    result.push_back(num1);
    if(count2 > n/3)    result.push_back(num2);

    return result;
}

int main(){

}