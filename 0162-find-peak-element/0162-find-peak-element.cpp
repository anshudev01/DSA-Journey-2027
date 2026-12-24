class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        // int st = 0;
        // int end = nums.size()-1;
        // int n = nums.size();
        // int ans;
        // for(int i =0; i<n; i++){
        //     ans = max(ans,nums[i]);
        //     // return nums[i];
        // }

            return max_element(nums.begin(),nums.end())-nums.begin();



        // while(st<=end){
        //     int mid = st + (end-st)/2;
        //     if(nums[mid-1]<nums[mid]&&nums[mid]>nums[mid+1]){
        //         return mid;
        //     }else if(nums[mid-1]<nums[mid]){
        //         st=mid+1;
        //     }else{
        //         end=mid-1;
        //     }
        // }
        // return {};
    }
};