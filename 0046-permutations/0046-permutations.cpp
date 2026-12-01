class Solution {
public:
    vector<vector<int>> ans;

    void permutation(int n, vector<int>& nums, vector<int>& part, vector<int>& used) {
        if (part.size() == n) {
            ans.push_back(part);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (used[i]) continue;
            used[i] = 1;
            part.push_back(nums[i]);
            permutation(n, nums, part, used);
            part.pop_back();
            used[i] = 0;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<int> part;
        vector<int> used(n, 0);
        permutation(n, nums, part, used);
        return ans;
    }
};