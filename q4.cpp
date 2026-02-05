#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

struct Job {
    int id;
    int dead;
    int profit;
};

bool comparison(Job a, Job b) {
    return (a.profit > b.profit);
}

void printJobScheduling(Job arr[], int n) {
    sort(arr, arr + n, comparison);

    int max_deadline = 0;
    for (int i = 0; i < n; i++) max_deadline = max(max_deadline, arr[i].dead);

    vector<int> slot(max_deadline + 1, -1);
    int countJobs = 0, jobProfit = 0;

    for (int i = 0; i < n; i++) {
        for (int j = arr[i].dead; j > 0; j--) {
            if (slot[j] == -1) {
                slot[j] = i;
                countJobs++;
                jobProfit += arr[i].profit;
                break;
            }
        }
    }
    cout << countJobs << " " << jobProfit << endl;
}