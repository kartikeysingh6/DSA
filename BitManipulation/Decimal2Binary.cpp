#include<bits/stdc++.h>
using namespace std;
/*
1's Compliment => Flip all the bits
2's Compliment => Flip all the bits +1

eg: 13 = 1101; 13's 1-compi = 0010 (2); 13's 2-compi = 0011 (3)

-13 = 0000...1101 's 2-compi with leftmost bit 1 (as 0 means positive and 1 means negative)
    = 1111...0010 with leftmost bit 1
    = 1111...0011

INT_MAX = 0111...1111 = 2^30 + 2^29 + ... + 2^1 + 2^0 = 2^31 -1
INT_MIN = -2^31
*/


//O(logn) & O(logn)
string deci2bin(int n){
    if(n==0)    return "0";

    string res="";
    while(n>0){
        if(n%2 == 1)    //if remainder is 1
            res+="1";
        else
            res+="0";
        n=n/2;
    }
    reverse(res.begin(),res.end());
    return res;
}

//a>>b = a/(2^b)
//a<<b = a*(2^b)

//O(length n) & O(1)
int bin2deci(string x){
    int ans=0;
    reverse(x.begin(),x.end());
    for(int i=0;i<x.length();i++)
        ans+=(x[i]-48)*(1<<i);  //48 is ASCII of 0, (1<<i = 2^i)
    
    return ans;
}

int main(){
    cout<<bin2deci(deci2bin(3219849));
}