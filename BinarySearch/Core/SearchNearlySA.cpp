//Nearly Sorted array -> ith element can be at i-1, i or i+1
//eg: 5 10 30 20 40 50 (Perfect is: 5 10 20 30)
#include<bits/stdc++.h>
using namespace std;

int NearlyBS(vector<int> &arr, int target){
    int n = arr.size();
    int l=0,r=n-1;
    while(l<r){
        int mid = l + (r-l)/2;
        if(arr[mid]==target)
            return mid;
        else if(mid+1<n &&arr[mid+1]==target)
            return mid+1;
        else if(mid-1>=0 && arr[mid-1]==target)
            return mid-1;
        else if(arr[mid]<target)
            l=mid+1;
        else
            r=mid-1;
    }
    return -1;
}

int main(){
    vector<int> arr = {5, 10, 30, 20, 40, 50};
    cout<<NearlyBS(arr,5);
}