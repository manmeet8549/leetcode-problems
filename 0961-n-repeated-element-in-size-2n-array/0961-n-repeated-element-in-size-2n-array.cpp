class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int a= nums.size()/2;
        sort(nums.begin(), nums.end());
        int count =1;
        for(int i=0; i<nums.size()-1; i++){
            if(nums[i] == nums[i+1]){
                count++;
                if (count == a) return nums[i];
            }
            else count =1;
        }
        return nums[a+1];
    }
};