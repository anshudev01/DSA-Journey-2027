class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int ans = 0;
        int left = 0;
        int right = n - 1;
        while (left < right) {
            int w = right - left;
            int h = min(height[left], height[right]);
            int currWater = w * h;
            ans = max(ans, currWater);
            height[left] < height[right] ? left++ : right--;
        }

        return ans;
    }
};