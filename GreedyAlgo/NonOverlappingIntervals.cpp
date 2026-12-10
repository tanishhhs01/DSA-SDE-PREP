class Solution {
public:
    static bool comp(vector<int>& a, vector<int>& b) {
           return a[1] < b[1];
        }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), comp);
        int cnt = 0;
        int freetime = INT_MIN;
        for(int i = 0;i < n;i++) {
            if(intervals[i][0] >= freetime) {
                freetime = intervals[i][1];
                cnt++;
            }
        }
        return n - cnt;
    }
};