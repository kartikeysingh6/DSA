/*
Maximize minimum distance between any two cows
1. Each stall can hold at most 1 cow
2. All k cows must be placed
3. Sort stall positions first to measure consecutive distances
eg: stalls = 1 2 8 4 9 -> sorted: 1 2 4 8 9, k=3
-> place at 1, 2, 4 -> distances: (1, 2) min = 1
-> place at 1, 2, 8 -> distances: (1, 6) min = 1
-> place at 1, 4, 8 -> distances: (3, 4) min = 3
-> place at 1, 4, 9 -> distances: (3, 5) min = 3
answer = 3
*/

#include <bits/stdc++.h>
using namespace std;

// Function to check if we can place all cows with at least 'd' distance
bool canPlace(vector<int>& stalls, int cows, int d) {
    // Place first cow at the first stall
    int count = 1;
    int lastPos = stalls[0];

    // Loop through all stalls
    for (int i = 1; i < stalls.size(); i++) {
        // Check if this stall is at least 'd' away from last placed cow
        if (stalls[i] - lastPos >= d) {
            // Place the cow here
            count++;
            // Update last placed cow position
            lastPos = stalls[i];
        }

        // If all cows are placed successfully
        if (count >= cows)
            return true;
    }

    // Return false if we could not place all cows
    return false;
}

int aggressiveCows_BF(vector<int>& stalls, int cows) {
    // Step 1: Sort stall positions
    sort(stalls.begin(), stalls.end());

    // Step 2: Get the maximum possible distance
    int n = stalls.size();
    int maxDist = stalls[n - 1] - stalls[0];

    // Step 3: Variable to store answer
    int ans = 0;

    // Step 4: Try all possible distances from 1 to maxDist
    for (int d = 1; d <= maxDist; d++) {
        // If cows can be placed with distance d
        if (canPlace(stalls, cows, d)) {
            // Update answer
            ans = d;
        }
    }

    // Step 5: Return the maximum valid distance
    return ans;
}

// Function to maximize minimum distance between cows
int aggressiveCows_BS(vector<int>& stalls, int cows) {
    // Sort the stalls
    sort(stalls.begin(), stalls.end());

    // Define search space
    int low = 1;
    int high = stalls.back() - stalls.front();
    int ans = 0;

    // Apply binary search
    while (low <= high) {
        // Find mid distance
        int mid = low + (high - low) / 2;

        // If placing cows is possible with mid distance
        if (canPlace(stalls, cows, mid)) {
            // Store this as potential answer
            ans = mid;
            // Try to find larger minimum distance
            low = mid + 1;
        } else {
            // Otherwise try smaller distance
            high = mid - 1;
        }
    }

    // Return the largest minimum distance
    return ans;
}

// Driver function
int main() {
    // Input stalls
    vector<int> stalls = {1, 2, 8, 4, 9};
    int cows = 3;

    cout << aggressiveCows_BS(stalls, cows) << endl;
    return 0;
}
