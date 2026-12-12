class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int size=nums.size();
        int m1=0;
        int index1=0;
        for(int i=0;i<size;i++){
            if(nums[i]<0) nums[i]=-nums[i];
            if(nums[i]>m1) {
                m1=nums[i];
                index1=i;
            }
        }

        int m2=0;
        for(int i=0;i<size;i++){
            if(i==index1) continue;
            if(nums[i]>m2) m2=nums[i];
        }
        unsigned long long res=1e5;
        res*=m1;
        res*=m2;
        return res;

    }
};