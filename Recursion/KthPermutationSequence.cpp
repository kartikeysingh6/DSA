//60. Return kth permuation of a set [1,2,3,4...,n]
#include<bits/stdc++.h>
using namespace std;

//BF -> Generate all permutations and sort it and return k-1th index
//O(n!log(n!))

//Optimal, we can observe that we can ignore quite a lot of permutations
//by just fixing one number and permutating rest
string getPermutation(int n, int k) {
        string ans = "";          //Stores final permutation
        int fact = 1;             //Will store (n-1)! initially
        vector<int> numbs;        //Will store 1,2,3,...,n

        //Compute (n-1)! and fill numbers 1 to n-1
        for(int i = 1; i < n; i++) {
            fact *= i;            //factorial of (n-1)
            numbs.push_back(i);   //store numbers 1..(n-1)
        }

        numbs.push_back(n);       //finally push n

        //Convert k to 0-based indexing
        k = k - 1;

        while(true) {

            //Decide which number should be placed next
            int index = k / fact;
            ans += to_string(numbs[index]);

            //Remove used number
            numbs.erase(numbs.begin() + index);

            //If no numbers left, break
            if(numbs.size() == 0)
                break;

            //Update k for remaining numbers
            k = k % fact;

            //Reduce factorial for next position
            //as we've deleted a number so factorial is also divided
            fact = fact / numbs.size();
        }

        return ans;
    }

int main(){
    cout<<getPermutation(4,17);
}