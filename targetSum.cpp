class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = 0;

        for (int i = 0; i < nums.size(); i++) {
        total += nums[i];
        }

        if (abs(target) > total) {
            return 0;
        }

        if ((total + target) % 2 != 0) {
            return 0;
        }

        int goal = (total + target) / 2;

        vector<int> final(goal + 1, 0);
        final[0] = 1;

        for (int num : nums) {
            for (int sum = goal; sum >= num; sum--) {
                final[sum] += final[sum - num];
            }
        }

        return final[goal];
    }
};
