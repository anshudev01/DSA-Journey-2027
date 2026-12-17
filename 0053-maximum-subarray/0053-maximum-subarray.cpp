class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size(), maxSum = INT_MIN;
        int currSum = 0;
        for (int j = 0; j < n; j++) {
            currSum += nums[j];
            maxSum = max(maxSum, currSum);
            if (currSum < 0) {
                currSum = 0;
            }
        }

        return maxSum;
    }
};