class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res=nums[0];
        int curr_max = nums[0];
        int curr_min = nums[0];
        for(int i=1;i<nums.size();i++){
            int temp=curr_max*nums[i];
            curr_max = max({nums[i],temp,curr_min*nums[i]});
            curr_min = min({nums[i],temp,curr_min*nums[i]});
            res=max(res,curr_max);
        }
        return res;
    }
};