#include<bits/stdc++.h>
using namespace std;

//Every 4 consecutive numbers cancel each other out in XOR, so only n % 4 determines what remains.
int XOR1toN(int n){
    if(n%4==0)
        return n;
    else if(n%4==1)
        return 1;
    else if(n%4==2)
        return n+1;
    else
        return 0;
}

int main(){
    cout<<XOR1toN(5);
}