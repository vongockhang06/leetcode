class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int res = 0;
        for(int i=0;i<nums.size();i++){
            int min_element=nums[i]; 
            int temp;
            for(int j=i;j<nums.size();j++){
                if(nums[j]<min_element) min_element=nums[j];
                if(j==i) temp=nums[j];
                else temp&=nums[j];
                if(temp==min_element) res++;
            }

        }
        return res;
    }
};