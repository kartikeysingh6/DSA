//Given a single meeting room and 2 arrays start and ending time
//Find maximum number of meetings possible without interruption

#include <bits/stdc++.h>
using namespace std;

//We are greedy to have as many meetings as possible in 1 room
vector<int> maxMeetings(vector<int>& start, vector<int>& end) {
    /*
        We create a vector of tuples.
        Each tuple stores:
        (end_time, start_time, meeting_index)

        Why?
        - Sorting by end time is crucial
        - Keeping index helps print the order
    */
    vector<tuple<int, int, int>> meetings;

    // Loop over all meetings
    for (int i = 0; i < start.size(); i++) {
        // Store meeting info
        // i+1 is used for 1-based indexing as per problem
        meetings.push_back({end[i], start[i], i + 1});
    }
    /*
        Sort meetings based on end time.
        Default tuple sorting works as:
        - First element (end_time)
        - Then start_time (if end times tie)
        - Then index
    */
    sort(meetings.begin(), meetings.end());

    vector<int> result;

    // Keeps track of when the last selected meeting ended
    int lastEnd = -1;
    /*
        Iterate through meetings sorted by end time
    */
    for (auto& m : meetings) {
        // Extract values from tuple
        int e = get<0>(m);   // ending time
        int s = get<1>(m);   // starting time
        int idx = get<2>(m); // meeting index
        /*
            Condition:
            Current meeting should start AFTER the last meeting ends
            s > lastEnd ensures no overlap
        */
        if (s > lastEnd) {
            // Select this meeting
            result.push_back(idx);

            // Update last end time
            lastEnd = e;
        }
    }

    return result;
}

int main() {
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end   = {2, 4, 6, 7, 9, 9};

    vector<int> res = maxMeetings(start, end);

    for (int idx : res) cout << idx << " ";

    return 0;
}
