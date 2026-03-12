//Given Array find largest subarray with sum 0

#include<bits/stdc++.h>
using namespace std;

//O(n^2) & O(1)
int LSAW0_BF(vector<int> &nums){
    int maxi=0; //our answer
    for(int i=0;i<nums.size();i++){
        int sum=0;
        for(int j=i;j<nums.size();j++){
            sum+=nums[j];
            //we sum of for a particular i to j, if =0 store max lengh
            if(sum==0){
                maxi=max(maxi,j-i+1);
            }
        }
    }
    return maxi;
}

//O(n) & O(n)
int LSAW0_Hash(vector<int> &nums){
/*
<--------------sum=x-------------->
<---sum=x----><-----sum is 0------>

*/
    /*
        Idea:
        Let prefix_sum[i] = sum of elements from index 0 to i

        If prefix_sum[i] == prefix_sum[j] (j < i),
        then the subarray (j+1 .. i) has sum = 0

        Because:
            prefix_sum[i] - prefix_sum[j] = 0
    */

    // Map to store the FIRST index where each prefix sum appears
    // mp[sum] = earliest index at which this prefix sum was seen
    unordered_map<int,int> mp;

    // Stores the maximum length of a subarray with sum = 0
    int maxi = 0;

    // Running prefix sum
    int sum = 0;

    for(int i = 0; i < nums.size(); i++) {

        // Update prefix sum up to index i
        sum += nums[i];

        /*
            Case 1:
            If prefix sum becomes 0 at index i,
            then the subarray (0 .. i) has sum = 0
        */
        if(sum == 0) {
            maxi = i + 1;
        }

        /*
            Case 2:
            If this prefix sum has been seen before at index j,
            then subarray (j+1 .. i) has sum = 0

            Length = i - j
        */
        else {
            if(mp.find(sum) != mp.end())
                maxi = max(maxi, i - mp[sum]);

            /*
                Case 3:
                First time seeing this prefix sum,
                store its index (earliest occurrence only)
            */
            else
                mp[sum] = i;
        }
    }

    return maxi;
}

int main(){
    vector<int> arr={-31, -48, -90, 54, 20, 95, 6, -86, 22};
    cout<<LSAW0_Hash(arr);
}