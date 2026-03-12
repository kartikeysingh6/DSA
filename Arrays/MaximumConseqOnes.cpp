//485. In the name - Same as 26. Remove duplicates in sorted array
#include<bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums) {
    int ans=0;
    for(int i=0;i<nums.size();i++){
        int len=nums[i];
        int j=i+1;
        while(j<nums.size() && nums[j]==1){
            j++;
            len++;
        }
        i=j-1;
        ans=max(ans,len);
    }
    return ans;
}


int main(){
    vector<int> v={1, 1, 0, 1, 1, 1};
    cout<<findMaxConsecutiveOnes(v);
}