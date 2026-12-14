//Matrix has odd rows and cols
#include<bits/stdc++.h>
using namespace std;

//BF to flatten the matrix into 1D array and sort it and return size/2 th element

//Optimal
int median(vector<vector<int>> &mat) {

    //------------------------------------------------------------
    //STEP 1: Decide the binary search range (value-based search)
    //------------------------------------------------------------
    //Since each row is sorted:
    //- smallest element must be among the first column
    //- largest element must be among the last column

    int low = INT_MAX, high = INT_MIN;
    int n=mat.size(), m=mat[0].size();

    for (int i = 0; i < n; i++) {
        low = min(low, mat[i][0]);        //minimum possible value
        high = max(high, mat[i][m - 1]);  //maximum possible value
    }

    //Total elements = n * m (odd) so median will be a single element not couple
    //Median index if sorted (0-based) = (n*m)/2
    int required = (n * m) / 2;

    //------------------------------------------------------------
    //STEP 2: Binary search on the VALUE space
    //------------------------------------------------------------
    //We are NOT searching indices
    //We are guessing a value "mid" and checking:
    //"How many numbers in the matrix are <= mid?"

    while (low < high) {
        int mid = low + (high - low) / 2;
        int count = 0;

        //--------------------------------------------------------
        //STEP 3: Count how many elements <= mid
        //--------------------------------------------------------
        //Each row is sorted → we can binary search inside each row
        //upper_bound gives index of first element > mid
        //That index = number of elements <= mid in that row

        for (int i = 0; i < n; i++) {
            count += upper_bound(mat[i].begin(), mat[i].end(), mid)
                     - mat[i].begin();
        }

        //--------------------------------------------------------
        //STEP 4: Decide direction of binary search
        //--------------------------------------------------------

        //If count <= required:
        //  → We do NOT yet have enough elements ≤ mid
        //  → Median must be larger
        if (count <= required) {
            low = mid + 1;
        }
        //Else:
        //  → We have more than required elements ≤ mid
        //  → mid might be the median or median is smaller
        else {
            high = mid;
        }
    }

    //------------------------------------------------------------
    //STEP 5: low == high is the smallest value
    //such that count of elements ≤ value > (n*m)/2
    //This is exactly the definition of median
    //------------------------------------------------------------

    return low;
}

int main(){

}