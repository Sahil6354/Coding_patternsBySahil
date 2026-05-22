#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> result;
    int i = 0;
    int n = intervals.size();
    
    // Add all intervals before the new interval
    while (i < n && intervals[i][1] < newInterval[0]) {
        result.push_back(intervals[i]);
        i++;
    }
    
    // Merge overlapping intervals with the new interval
    while (i < n && intervals[i][0] <= newInterval[1]) {
        newInterval[0] = min(newInterval[0], intervals[i][0]);
        newInterval[1] = max(newInterval[1], intervals[i][1]);
        i++;
    }
    result.push_back(newInterval);
    
    // Add all remaining intervals after the new interval
    while (i < n) {
        result.push_back(intervals[i]);
        i++;
    }
    
    return result;
}

int main() {
    // Test case 1
    vector<vector<int>> intervals1 = {{1, 2}, {3, 5}, {6, 9}};
    vector<int> newInterval1 = {2, 5};
    vector<vector<int>> result1 = insert(intervals1, newInterval1);
    cout << "Test 1: ";
    for (auto& interval : result1) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;
    
    // Test case 2
    vector<vector<int>> intervals2 = {{1, 5}};
    vector<int> newInterval2 = {2, 3};
    vector<vector<int>> result2 = insert(intervals2, newInterval2);
    cout << "Test 2: ";
    for (auto& interval : result2) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;
    
    return 0;
}
