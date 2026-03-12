//We have to find minimum number of platforms needed to serve the
//given trains

#include <bits/stdc++.h>
using namespace std;

//O(n^2) Bruteforce
int countPlatforms_bruteforce(int n, int arr[], int dep[]) {

    // At least one platform is needed initially
    int ans = 1;

    // Loop through each train
    for (int i = 0; i < n; i++) {

        // Count of platforms needed considering train i
        // Starts from 1 because train i itself needs a platform
        int count = 1;

        // Compare train i with every other train
        for (int j = i + 1; j < n; j++) {
            /*
                Check if train i and train j overlap.

                Overlap occurs if:
                - train i arrives between train j's arrival and departure
                OR
                - train j arrives between train i's arrival and departure
            */
            if ((arr[i] >= arr[j] && arr[i] <= dep[j]) ||
                (arr[j] >= arr[i] && arr[j] <= dep[i])) {

                // Overlapping train → needs extra platform
                count++;
            }
        }

        // Update maximum platforms required so far
        ans = max(ans, count);
    }

    return ans;
}

int countPlatforms_optimal(vector<int> &arr, vector<int> &dep) {
    int n = arr.size();
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    // Current number of platforms needed
    int platforms = 1;

    // Maximum platforms required at any time
    int result = 1;

    /*
        i → pointer for arrival array
        j → pointer for departure array
        Start i from 1 because first train always needs a platform
    */
    int i = 1, j = 0;

    // Traverse arrival and departure arrays
    while (i < n && j < n) {
        /*
            If next train arrives BEFORE or AT the time
            the current train departs,
            then we need an extra platform
        */
        if (arr[i] <= dep[j]) {

            // Increase platform count
            platforms++;

            // Move to next arriving train
            i++;
        }
        else {
            /*
                If a train departs before the next train arrives,
                a platform gets free
            */

            // Free one platform
            platforms--;

            // Move to next departing train
            j++;
        }

        // Update maximum platforms required
        result = max(result, platforms);
    }

    return result;
}

int main() {
    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};

    cout <<countPlatforms_optimal(arr, dep);

    return 0;
}