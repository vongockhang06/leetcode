class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int> freq;
        unordered_map<int,int> min_pos;
        unordered_map<int,int> diff;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
            if(min_pos.find(nums[i])==min_pos.end()) {
                min_pos[nums[i]]=i;
                diff[nums[i]]=0;
            }
            else diff[nums[i]] = i-min_pos[nums[i]];
        }
        int degree=0;
        int res=1e6;
        for(auto &x:freq){
            degree=max(degree,x.second);
        }
        for(auto& x: freq){
            if(x.second==degree)
                res = min(res,diff[x.first]);
        }
        return res+1;
    }
};