class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int s=0;
        for(int i=0;i<k;i++){
            s+=nums[i];
        }
        int cur=s;
        for(int i=k;i<nums.size();i++){
            cur=cur+nums[i]-nums[i-k];
            s=max(s,cur);
        }
        return (double)s/k;
    }
};