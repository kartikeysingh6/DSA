#include<bits/stdc++.h>
using namespace std;

int removeRightmostBit(int n){
    return n&(n-1); //see binary difference b/w n and n-1
    /*
    0000
    0001
    0010
    0011
    0100
    0101
    0110
    */
}

int getRightmostBit(int n){
    return (n&(n-1)) ^ n;   //or use n & -n 
}

int main(){
    cout<<removeRightmostBit(5)<<endl;   //0101
    cout<<removeRightmostBit(6)<<endl;   //0110
    cout<<removeRightmostBit(13)<<endl;  //1110
}