//Maximize the profit from doing jobs
//In a single day you can only do 1 job

#include <bits/stdc++.h>
using namespace std;

struct Job {
    //job identifier
    int id;

    //deadline date
    int dead;

    //Profit earned if the job is done
    int profit;
};


    //Higher profit jobs are considered first.
    static bool comparison(Job a, Job b) {
        return (a.profit > b.profit);
    }

    /*
        Function to schedule jobs to maximize profit
        Returns:
        - first  -> number of jobs done
        - second -> total profit earned
    */
    pair<int, int> JobScheduling(Job arr[], int n) {
        /*
            Logic:
            1. Delay the job as close to deadline as possible to avoid hoggin up other days
            2. Do most profitable jobs first
        */
        sort(arr, arr + n, comparison);

        /*
            Find the maximum deadline among all jobs.
            This tells us how many time slots we need at most.
        */
        int maxi = arr[0].dead;
        for (int i = 1; i < n; i++) {

            // Update maximum deadline
            maxi = max(maxi, arr[i].dead);
        }
        /*
            Create an array of time slots. we cant go beyond maximum deadline
            so indices  will be 0 to max
            slot[i] = -1 means the ith time slot is free.
            Slot indices represent time units.
        */
        int slot[maxi + 1];

        // Initialize all slots as free
        for (int i = 0; i <= maxi; i++)
            slot[i] = -1;

        // Count of jobs scheduled successfully
        int countJobs = 0;

        // Total profit earned
        int jobProfit = 0;
        /*
            Iterate over all jobs (already sorted by profit)
            Try to schedule each job in the latest available slot
            before its deadline.
        */
        for (int i = 0; i < n; i++) {
            /*
                Try to find a free time slot for this job.
                Start from the job's deadline and move backwards.
            */
            for (int j = arr[i].dead; j > 0; j--) {
                // If the time slot is free
                if (slot[j] == -1) {
                    // Assign the job to this slot
                    slot[j] = i;

                    // Increase count of scheduled jobs
                    countJobs++;

                    // Add profit of this job
                    jobProfit += arr[i].profit;

                    // Slot found, move to next job
                    break;
                }
            }
        }

        return make_pair(countJobs, jobProfit);
    }

int main() {
    int n = 4;

    Job arr[n] = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 2, 40},
        {4, 2, 30}
    };

    pair<int, int> ans = JobScheduling(arr, n);
    cout << ans.first << " " << ans.second << endl;

    return 0;
}
