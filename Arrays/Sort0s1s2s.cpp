//75. Sort Colors

#include<bits/stdc++.h>
using namespace std;

//2 Pass solution O(2n)
void SortZOT_BF(vector<int> &v){
    int zeros=0,ones=0,twos=0;
    for(const int &i:v){
        if(i==0)
            zeros++;
        else if(i==1)
            ones++;
        else
            twos++;
    }
    int index=0;
    while(zeros--)
        v[index++]=0;
    while(ones--)
        v[index++]=1;
    while(twos--)
        v[index++]=2;
}

void DutchNationalFlag(vector<int> &v) {

    int low = 0;               // boundary for placing next 0
    int mid = 0;               // current index being processed
    int high = v.size() - 1;   // boundary for placing next 2

    // Process elements until mid crosses high
    while (mid <= high) {

        if (v[mid] == 0)
            // Swap it with the element at 'low' because all 0s belong at the left
            swap(v[low++], v[mid++]); //low++ expands 0s region, mid++ moves to nxt element

        else if (v[mid] == 1)
            // 1s are already in the correct middle region
            mid++;   // just move ahead

        else
            // Swap it with the element at 'high' because all 2s belong at the right
            swap(v[mid], v[high--]); // high-- shrinks the 2s region
            // DO NOT mid++ here!
            // Because the swapped element from 'high' might be 0, 1, or 2.
            // We must re-check it in the next iteration.
    }
}


int main(){
    vector<int> v={2,1,1,1,2,1,0,2,0,1,0,2,0,1,1,0,0,2,2,0,2,0,1,2};
    DutchNationalFlag(v);
    for(const int &i:v)
        cout<<i;
}