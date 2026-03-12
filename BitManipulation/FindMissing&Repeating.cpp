//Given an array of size n, which is supposed to be 1 to n. but a number is
//repeating and another is missing, find 'em
#include <bits/stdc++.h>
using namespace std;

//Brute Force Approach: O(n^2) & O(1)
vector<int> BruteForce(vector<int>& nums) {
    int n = nums.size(); 
    int repeating = -1, missing = -1;
    for (int i = 1; i <= n; i++) {
        int cnt = 0;            
        for (int j = 0; j < n; j++)
            if (nums[j] == i) 
                cnt++;

        if (cnt == 2)
            repeating = i;
        else if (cnt == 0)
            missing = i;
            
        if (repeating != -1 && missing != -1)
            break;
    }
    return {repeating, missing};
}

//Sorting Approach: O(nlogn) & O(logn)
vector<int> Sorting(vector<int>& nums) {
    int n = nums.size(); 
    int repeating = -1, missing = -1;
    
    sort(nums.begin(),nums.end());

    for(int i=1;i<=n;i++){
        if(nums[i-1]!=i)
            missing =i;
        else if(i<n && nums[i-1]==nums[i])
            repeating=nums[i];
    }

    return {repeating, missing};
}

//Hashing Approach: O(n) & O(n)
vector<int> Hashing(vector<int>& nums) {
    int n = nums.size(); 
    int repeating = -1, missing = -1;
    map<int,int> mp;
    for (int i=0;i<n; i++)
        mp[nums[i]]++;
       
    for(int i=1;i<=n;i++){
        if(mp.find(i)!=mp.end() && mp[i]==2)
            repeating=i;
        if(mp.find(i)==mp.end())
            missing=i;
    }
    return {repeating, missing};
}

//Maths Approach: O(n) & O(1)
vector<int> Maths(vector<int>& nums) {
    int n = nums.size(); 
    //Let x be missing and y be repeating
    int x = -1, y = -1;

    int sum_perfect=n*(n+1)/2;
    int sum_array=accumulate(nums.begin(),nums.end(),0);

    int sumOfsquares_perfect=n*(n+1)*(2*n+1)/6;
    int sumOfsquares_array=0;
    for(const int &i:nums)  sumOfsquares_array+=i*i;

    
    //sp-sa = x-y
    //ssp-ssa = x^2-y^2 = (x-y)(x+y)
    //(ssp-ssa)/sp-sa = x+y

    x=(   (sum_perfect-sum_array) + (sumOfsquares_perfect-sumOfsquares_array)/(sum_perfect-sum_array)   )/2;
    y=(   (sumOfsquares_perfect-sumOfsquares_array)/(sum_perfect-sum_array) - (sum_perfect-sum_array)   )/2;
    

    return {y, x};
}

//XORing Approach: O(n) & O(1)
vector<int> XORing(vector<int>& nums) {
        int n = nums.size(); 
        int xr = 0;

        for (int i = 0; i < n; i++) {
            // XOR of all elements in nums
            xr = xr ^ nums[i]; 
            // XOR of numbers from 1 to n
            xr = xr ^ (i + 1);  
        }

        // Get the rightmost set bit in xr
        int number = (xr & ~(xr - 1));

        //Group the numbers based on the differentiating bit
        // Number that falls into the 0 group
        int zero = 0; 
        
        // Number that falls into the 1 group
        int one = 0;  

        for (int i = 0; i < n; i++) {
            
            /* Check if nums[i] belongs to the 1 group
            based on the differentiating bit*/
            if ((nums[i] & number) != 0) {
                
                // XOR operation to find numbers in the 1 group
                one = one ^ nums[i];
                
            } else {
                // XOR operation to find numbers in the 0 group
                zero = zero ^ nums[i]; 
            }
        }

        // Group numbers from 1 to n based on differentiating bit
        for (int i = 1; i <= n; i++) {
            
            /* Check if i belongs to the 1 group 
            based on the differentiating bit*/
            if ((i & number) != 0) {
                
                // XOR operation to find numbers in the 1 group
                one = one ^ i; 
                
            } else {
                // XOR operation to find numbers in the 0 group
                zero = zero ^ i; 
            }
        }

        // Count occurrences of zero in nums
        int cnt = 0; 

        for (int i = 0; i < n; i++) {
            if (nums[i] == zero) {
                cnt++;
            }
        }

        if (cnt == 2) {
            /*zero is the repeating number,
            one is the missing number*/
            return {zero, one}; 
        }
        
        /* one is the repeating number, 
        zero is the missing number*/
        return {one, zero}; 
    }

int main() {
    vector<int> nums = {3, 1, 2, 5, 4, 6, 7, 5};

    vector<int> result = XORing(nums);
    cout<<"The repeating and missing numbers are: {"<<result[0]<<", "<<result[1]<<"}\n";
    
    return 0;
}