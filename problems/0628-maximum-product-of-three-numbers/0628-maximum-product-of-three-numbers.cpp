class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),greater<int>());
        if(nums.size()==3) return nums[0]*nums[1]*nums[2];
        int size=nums.size();
        return max(nums[0]*nums[1]*nums[2],nums[0]*nums[size-1]*nums[size-2]);
    }
};