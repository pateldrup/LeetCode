class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        
        if (n == 1) return nums[0];
        
        int prev2 = nums[0];
        
        int prev1 = max(nums[0], nums[1]);
        
        for (int i = 2; i < n; i++) {
            int robCurrent = nums[i] + prev2;
            
            int skipCurrent = prev1;
            
            int currentMax = max(robCurrent, skipCurrent);
            
            prev2 = prev1;
            prev1 = currentMax;
        }
        
        return prev1;
    }
};