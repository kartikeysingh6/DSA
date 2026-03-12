//Find minimum number of coins/notes to give as change
//Coins/notes are infinitely as many but in denomitaion of 1,2,5,10,20,50,100,500,1000

#include<bits/stdc++.h>
using namespace std;

int MinCoins(vector<int> &deno, int c){
    int j=deno.size()-1;

    int ans=0;
    //Start from biggest denomination and keep on subtracting while you can
    //If you cannot move to lower denomination
    while(c>0 && j>=0){
        if(c>=deno[j]){
            c-=deno[j];
            ans++;
        }
        else{
            j--;
        }
    }
    return c!=0?-1:ans; //If we failed to make it return -1
}

int main(){
    int change=3;
    vector<int> deno = {2,5};
    cout<<MinCoins(deno,change);
}