class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int> freq;
        int size=nums.size();
        int expect_s=size*(size+1)/2;
        int real_s=0;
        vector<int> res;
        for(int i=0;i<size;i++){
            freq[nums[i]]++;
            if(freq[nums[i]]==2) res.push_back(nums[i]);
            real_s+=nums[i];
        }
        int diff = expect_s - real_s;
        int miss = diff+res[0];
        res.push_back(miss);
        return res;
    }
};