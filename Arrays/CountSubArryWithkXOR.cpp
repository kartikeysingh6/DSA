//Given Array find number subarray with XOR k

#include<bits/stdc++.h>
using namespace std;

//O(n^2) & O(1)
int Count_BF(vector<int> &nums,int k){
    int ans=0; //our answer
    for(int i=0;i<nums.size();i++){
        int XOR=0;
        for(int j=i;j<nums.size();j++){
            XOR=XOR^nums[j];
            //we XOR of for a particular i to j, if=k ans++
            if(XOR==k){
                ans++;
            }
        }
    }
    return ans;
}

//O(n) & O(n)
int Count_Hash(vector<int> &nums,int k){
/*
<--------------xor=x-------------->
<---xor=x^k----><----xor is k----->
*/
    // Map to store frequency of prefix XOR values
    // mp[x] = how many times prefix XOR 'x' has appeared so far
    unordered_map<int,int> mp;

    // Base case:
    // Prefix XOR = 0 has occurred once (empty subarray before index 0)
    // This helps count subarrays that start from index 0
    mp[0] = 1;

    int ans = 0;

    // This variable stores the running prefix XOR
    int XOR = 0;

    for(int i = 0; i < nums.size(); i++) {

        XOR = XOR ^ nums[i];    //running XOR

        /*
            If there exists a previous prefix XOR = (XOR ^ k),
            then:
                previous_XOR ^ current_XOR = k
            which means the subarray between those indices has XOR = k.

            Since the same prefix XOR may appear multiple times,
            we add its frequency to the answer.
        */
        if(mp.find(XOR ^ k) != mp.end())
            ans += mp[XOR ^ k];

        // Record the current prefix XOR in the map
        // (increment frequency)
        mp[XOR]++;
    }

    return ans;
}


int main(){
    vector<int> arr={4,2,2,6,4};
    cout<<Count_Hash(arr,6);
}