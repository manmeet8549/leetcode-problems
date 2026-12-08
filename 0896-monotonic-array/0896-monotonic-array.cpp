class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int a=0; bool answer = true;
        while(a < nums.size()-1 && nums[a] == nums[a+1]) {
            a++;
        }
        if (a == nums.size()-1) return true;
        if(nums[a]<nums[a+1]){
        for(int i=0 ; i< nums.size()-1; i++){
            if(nums[i]<= nums[i+1]){
                a++;
                continue;
            }
            else answer= false;
        }
        }
        else{
        for(int i=0 ; i< nums.size()-1; i++){
            if(nums[i]>= nums[i+1]){
                a++;
                continue;
            }
            else answer =false;
        }
        }
        return answer;
    }
};