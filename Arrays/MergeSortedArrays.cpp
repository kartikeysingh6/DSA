//Given two sorted arrays merge them.

#include<bits/stdc++.h>
using namespace std;

//Make new array of size n+m
//Put all elements of both arrays and sort it
//Tx = O( (n+m)log(n+m) )
//Sx = O( n+m )
vector<int> MergeRetard(vector<int> &v1,vector<int> &v2){
    vector<int> ans;
    for(const int &i:v1)
        ans.push_back(i);
    for(const int &i:v2)
        ans.push_back(i);
    
    sort(ans.begin(),ans.end());
    
    return ans;
}

//Use 2 pointers iterate on both, compare and swap
//Swapping messes the order, use insertion sort logic to resort
//Tx = O(nm)
//Sc = O(1)
void MergeBetter(vector<int> &v1, vector<int> &v2) {
    int n = v1.size();
    int m = v2.size();
    int i,k;
    for (i = 0; i < n; i++) {
        // If the current element of v1 is bigger than smallest of v2
        if (v1[i] > v2[0]) {
            swap(v1[i], v2[0]);
            // Fix the order of v2 by insertion-sort logic
            int first = v2[0];
            // Shift all smaller elements left
            for(k=1;k<m && v2[k]<first;k++){
                v2[k - 1] = v2[k];
            }
            // Place first in its correct position
            v2[k - 1] = first;
        }
    }
}

//Use Gap logic of shell sort and keep on halving gap
//Tx = O(nm)
//Sc = O(1)
void MergeBest(vector<int> &v1, vector<int> &v2) {
    int n = v1.size();
    int m = v2.size();
    int gap=ceil((n+m)/2.0);
    while (gap) {

        int i = 0;          // Pointer 1
        int j = gap;        // Pointer 2 (always gap distance ahead)

        // Compare elements i and j while j is within the virtual combined array
        while (j < n + m) {
            // CASE 1: Both pointers inside v1
            // indices: i < n AND j < n
            if (j < n && v1[i] > v1[j])
                swap(v1[i], v1[j]);
            
            // CASE 2: i is in v1, j is in v2
            // i < n AND j >= n
            else if (j >= n && i < n && v1[i] > v2[j - n])
                // j-n converts virtual index j into v2's index
                swap(v1[i], v2[j - n]);
            
            // CASE 3: Both pointers inside v2
            // i >= n AND j >= n
            else if (j >= n && i >= n && v2[i - n] > v2[j - n])
                // Convert both i,n and j,n to v2's index
                swap(v2[i - n], v2[j - n]);
            i++;
            j++;
        }

        // When gap becomes 1, next reduction would be gap/2 = 0 → stop.
        if (gap == 1)
            break;
        gap /= 2;
    }
}

int main(){
    vector<int> arr1={3,10,22,938};
    vector<int> arr2={-33,0,4,10,35,9773,837882};
    MergeBest(arr1,arr2);
    for(auto &i:arr1)
        cout<<i<<", ";
    for(auto &i:arr2)
        cout<<i<<", ";
}