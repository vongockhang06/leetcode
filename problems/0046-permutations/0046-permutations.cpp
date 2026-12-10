class Solution {
public:
    void helper(vector<vector<int>>& res, vector<int>&temp, vector<int>&nums, vector<bool>& used){
        if(temp.size()==nums.size()){
            res.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(!used[i]){
                used[i]=true;
                temp.push_back(nums[i]);
                helper(res,temp,nums,used);
                used[i]=false;
                temp.pop_back();
            }
        }

    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        vector<bool> used(nums.size(),false);
        helper(res, temp,nums,used);
        return res;    
    }
};