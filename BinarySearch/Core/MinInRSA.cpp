//153. Find Minimum in Rotated Sorted Array

#include<bits/stdc++.h>
using namespace std;

//The smallest value index will be our answer
int NumberOfTimesSortedArrayIsRotated(vector<int> &arr){
    int n = arr.size();
    int l=0,r=n-1;

    // already sorted i.e rotated 0 times
    if(arr[l] <= arr[r])
        return 0;

    while (l < r) {
        int mid = l + (r - l) / 2;

        // If mid element is greater than the rightmost element, 
        // the pivot (minimum) must be in the right half.
        if (arr[mid] > arr[r]) {
            l = mid + 1;
        } 
        // Otherwise, the pivot is in the left half (including mid)
        else {
            r = mid;
        }
    }
    // When l == r, we've found the minimum element's index
    return l;   //or return r;
}

int main(){
    vector<int> arr={4,5,6,7,0,1,2};
    cout<<NumberOfTimesSortedArrayIsRotated(arr);
}