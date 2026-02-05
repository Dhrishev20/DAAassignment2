#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
static bool cmp(const vector<int>& a, const vector<int>& b) {
    return a[1] < b[1];
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    int n = intervals.size();
    if (n == 0) return 0;
    sort(intervals.begin(), intervals.end(), cmp);
    int count = 1; 
    int lastendTime = intervals[0][1];
    for (int i = 1; i < n; i++) {
        if (intervals[i][0] >= lastendTime) {
            count++;
            lastendTime = intervals[i][1];
        }
    }
    return n - count;
}

int main() {
    vector<vector<int>> activities = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};
    int maxActivities = 6 - eraseOverlapIntervals(activities);
    cout << "Maximum number of activities = " << maxActivities << endl;

    return 0;
}