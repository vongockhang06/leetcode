class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end(),greater<int>());
        int count=1;
        int m=nums[0];
        int i=1;
        while(i<nums.size()){
            if(nums[i]<m){
                m=nums[i];
                count++;
            }
            i++;
            if(count==3) break;
        }
        if(count<=2) return nums[0];
        return m;
    }
};