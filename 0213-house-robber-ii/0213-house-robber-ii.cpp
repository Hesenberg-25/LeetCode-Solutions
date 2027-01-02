class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0], nums[1]);

        vector<int> stole(n, 0);

        stole[0] = nums[0];
        stole[1] = max(nums[0], nums[1]);

        for(int i=2; i<n-1; i++){
            stole[i] = max(stole[i-1], nums[i]+stole[i-2]);
        }
        int ans = stole[n-2];

        stole[1] = nums[1];
        stole[2] = max(nums[2], nums[1]);

        for(int i=3; i<n; i++){
            stole[i] = max(stole[i-1], nums[i]+stole[i-2]);
        }
        return max(ans, stole[n-1]);
    }
};