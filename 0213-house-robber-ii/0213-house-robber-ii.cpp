class Solution {
public:
    int stolen(int start, vector<int>& nums, int end){
        int prev2 = 0;
        int prev1 = 0;
        for(int i=start; i<end; i++){
            int st = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = st;
        }
        return prev1;
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0], nums[1]);

        return max(stolen(0, nums, n-1), stolen(1, nums, n));
    }
};