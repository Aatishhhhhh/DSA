class Solution {
public:
    void solve(vector<int>& nums, vector<int>& combo,
               vector<vector<int>>& ans, vector<int>& visited) {
        if(combo.size() == nums.size()) {
            ans.push_back(combo);
            return;
        }
        for(int i = 0; i < nums.size(); i++) {
            if(visited[i] == 1) {
                continue;
            }
            combo.push_back(nums[i]);
            visited[i] = 1;
            solve(nums, combo, ans, visited);
            combo.pop_back();
            visited[i] = 0;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> combo;
        vector<int> visited(nums.size(), 0);
        solve(nums, combo, ans, visited);
        return ans;
    }
};