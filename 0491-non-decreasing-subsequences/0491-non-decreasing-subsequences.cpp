class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void solve(vector<int>& nums, int start) {
        if (path.size() >= 2) {
            ans.push_back(path);
        }

        unordered_set<int> used;

        for (int i = start; i < nums.size(); i++) {
            if (!path.empty() && nums[i] < path.back())
                continue;

            if (used.count(nums[i]))
                continue;

            used.insert(nums[i]);

            path.push_back(nums[i]);

            solve(nums, i + 1);

            path.pop_back();
        }
    }

    vector<vector<int>> findSubsequences(vector<int>& nums) {
        solve(nums, 0);
        return ans;
    }
};  