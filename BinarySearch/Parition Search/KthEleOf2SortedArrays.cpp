#include<bits/stdc++.h>
using namespace std;

int kthElement(vector<int>& a, vector<int>& b, int m, int n, int k) {
    // ----------------------------------------------------
    // Always binary search on the smaller array
    // Guarantees O(log(min(m, n)))
    // ----------------------------------------------------
    if (m > n)
        return kthElement(b, a, n, m, k);

    // ----------------------------------------------------
    // i = elements taken from a
    // j = elements taken from b = k - i
    //
    // i cannot be:
    // - less than 0
    // - more than m
    // - such that j > n or j < 0
    // ----------------------------------------------------
    int low = max(0, k - n);
    int high = min(k, m);

    while (low <= high) {

        int i = low + (high - low) / 2;
        int j = k - i;

        // ------------------------------------------------
        // Handle boundaries using -∞ and +∞
        // ------------------------------------------------
        int leftA  = (i == 0) ? INT_MIN : a[i - 1];
        int rightA = (i == m) ? INT_MAX : a[i];

        int leftB  = (j == 0) ? INT_MIN : b[j - 1];
        int rightB = (j == n) ? INT_MAX : b[j];

        // ------------------------------------------------
        // Check if correct partition is found
        // ------------------------------------------------
        if (leftA <= rightB && leftB <= rightA) {

            // Left side has exactly k elements
            // k-th element is the maximum of left side
            return max(leftA, leftB);
        }

        // ------------------------------------------------
        // Too many elements taken from a
        // Move partition left
        // ------------------------------------------------
        else if (leftA > rightB) {
            high = i - 1;
        }

        // ------------------------------------------------
        // Too few elements taken from a
        // Move partition right
        // ------------------------------------------------
        else {
            low = i + 1;
        }
    }

    // Problem guarantees answer exists
    return -1;
}

int main(){

}