class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi;
        int currentSum;
        for(int i=0; i<nums.size(); i++){
            currentSum = max(currentSum+nums[i], nums[i]);
            maxi = max(maxi, currentSum);
        }
        return maxi;
    }
};