class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res=nums[0];
        int current =nums[0];
        for(int i=1;i<nums.size();i++){
            int x=nums[i];
            current = max(x,current+x);
            res=max(res,current);
        }
        return res;
    }
};