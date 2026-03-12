//Given multiple sorted arrays, combine them to give final array

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// A structure to store the value, row index, and column index
struct Element {
    int val;
    int row;
    int col;

    // Custom comparator to make the priority_queue a min-heap
    bool operator>(const Element& other) const {
        return val > other.val;
    }
};

vector<int> mergeKArrays(vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();
    vector<int> result;

    // Min-heap to store the smallest available elements from each row
    priority_queue<Element, vector<Element>, greater<Element>> minHeap;

    // Step 1: Push the first element of every row into the heap
    for (int i = 0; i < n; i++) {
        minHeap.push({mat[i][0], i, 0});
    }

    // Step 2: Extract the minimum and add the next element from that row
    while (!minHeap.empty()) {
        Element current = minHeap.top();
        minHeap.pop();

        result.push_back(current.val);

        int r = current.row;
        int c = current.col;

        // If there's another element in the same row, add it to the heap
        if (c + 1 < m) {
            minHeap.push({mat[r][c + 1], r, c + 1});
        }
    }

    return result;
}

// Helper function to print the array
void printArray(const vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

int main() {
    vector<vector<int>> mat = {
        {1, 3, 5, 7},
        {2, 4, 6, 8},
        {0, 9, 10, 11}
    };

    vector<int> sortedArray = mergeKArrays(mat);
    
    cout << "Merged Sorted Array: ";
    printArray(sortedArray);

    return 0;
}