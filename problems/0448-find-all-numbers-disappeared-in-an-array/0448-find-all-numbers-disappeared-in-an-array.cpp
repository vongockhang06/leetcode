class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> exist(nums.size()+1,0);
        for(int i=0;i<nums.size();i++){
            exist[nums[i]]=1;
        }
        vector<int> res;
        for(int i=1;i<exist.size();i++){
            if(exist[i]==0) res.push_back(i);
        }
        return res;
    }
};