class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int len = nums.size();
        if(len==1) return 0;
        vector<long long> prefix(len,0);
        prefix[0]=nums[0];
        for(int i=1;i<len;i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        int index=0;
        long long smallest = abs(prefix[0]/1 - (prefix[len-1]-prefix[0])/(len-1));
        long long first_half;
        long long second_half;
        for(int i=1;i<len;i++){
            first_half = prefix[i]/(i+1);
            if(i==len-1) second_half = 0;
            else second_half = (prefix[len-1]-prefix[i])/(len-i-1);
            long long res = abs(second_half-first_half);
            if(res<smallest){
                smallest=res;
                index=i;
            } 
        }
        return index;
    }
};