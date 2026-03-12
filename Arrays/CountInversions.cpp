//Function to count the number of inversions in an array
//An inversion is a pair (i, j) such that i < j and arr[i] > arr[j]

#include <bits/stdc++.h>
using namespace std;

//Retarded O(n^2) & O(1) solution
int numberOfInversions_BF(vector<int>& v) {
    int cnt = 0;
    for(int i=0;i<v.size();i++)
        for(int j=i+1;j<v.size();j++)
            if(v[i]>v[j])
                cnt++;
    
    return cnt;
}

//Merge two halves & count inversions
int merge(vector<int> &arr, int low, int mid, int high) {
    //Array to store merged elements
    vector<int> temp;

    //Starting index of left half
    int left = low;
    //Starting index of right half
    int right = mid + 1;

    int cnt = 0;

    //Merge elements in sorted order and count inversions
    while (left<=mid && right<=high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        } else {    //An inversion
            temp.push_back(arr[right]);
            cnt += (mid-left+1); //All remaining left elements are inversions
            right++;
        }
    }

    // If left half still has elements
    while(left<=mid) {
        temp.push_back(arr[left]);
        left++;
    }

    //If right half still has elements
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }

    //Copy back to original array
    for(int i=low;i<=high;i++)
        arr[i]=temp[i-low];

    return cnt;
}

//Merge sort function that counts inversions
int mergeSort(vector<int> &arr, int low, int high) {
    //Variable to store inversion count
    int cnt = 0;

    if (low >= high)
        return cnt;

    int mid = (low + high) / 2;

    //Count inversions in left half
    cnt += mergeSort(arr,low,mid);
    //Count inversions in right half
    cnt += mergeSort(arr,mid+1,high);
    //Count inversions during merge
    cnt += merge(arr,low,mid,high);

    return cnt;
}

int numberOfInversions(vector<int>& a) {
    return mergeSort(a,0,a.size()-1);
}

int main() {
    vector<int> a = {5, 4, 3, 2, 1};
    int cnt = numberOfInversions(a);
    cout << "The number of inversions is: " << cnt << endl;
    return 0;
}