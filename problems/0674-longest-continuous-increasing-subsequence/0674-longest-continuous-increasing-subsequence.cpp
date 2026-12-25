class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int count=1;
        int cur_count=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]>nums[i-1]) cur_count++;
            else cur_count=1;
            count=max(count,cur_count);
        }
        return count;
    }
};