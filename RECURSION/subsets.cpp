class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        ans.push_back({});
        for(int i = 1;i < 1ULL<<n;i++) {
            vector<int> k;
            for(int j = 0;j < n;j++) {
                if(i & (1<<j)) k.push_back(nums[j]);
            }
            ans.push_back(k);
        }
        return ans;
    }
};