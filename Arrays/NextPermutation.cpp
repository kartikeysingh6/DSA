//31. Next Permuation - Lexicographically next one

#include<bits/stdc++.h>
using namespace std;

void NextPerm(vector<int> &arr){
    int n=arr.size();

    //STEP1
    //The number what needs to be changed i.e indx1
    //It's the number which breaks the increasing sequence from r->l
    int indx1=-1;
    for(int i=n-2;i>=0;--i){
        if(arr[i]<arr[i+1]){
            indx1=i;
            break;
        }
    }
    //If we couldn't find => Array is sorted just flip it
    if(indx1==-1){
        reverse(arr.begin(),arr.end());
        return;
    }
    
    //STEP2
    //The number what needs to be changed with indx1
    //It's the number which is just bigger than the num at indx1
    int indx2=-1;
    for(int j=n-1;j>=0;--j){
        if(arr[j]>arr[indx1]){
            indx2=j;
            break;
        }
    }

    //STEP3
    //Swap 'em
    swap(arr[indx1],arr[indx2]);

    //STEP4
    //Reverse the array because the indx1+1 onwards it was big value we want opposite
    reverse(arr.begin()+indx1+1,arr.end());
}

int main(){
    vector<int> nums={2,1,3};
    NextPerm(nums);
    for(int &i:nums)
        cout<<i<<endl;
}