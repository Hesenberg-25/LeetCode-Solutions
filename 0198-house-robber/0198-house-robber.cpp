class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n==0) return 0;
        if (n==1) return nums[0];

        vector<int> stole(n, 0);
        stole[0] = nums[0];
        stole[1] = max(nums[0], nums[1]);

        for(int i=2; i<n; i++){
            stole[i] = max(stole[i-1], stole[i-2] + nums[i]);
        }
        return stole[n-1];
    }
};