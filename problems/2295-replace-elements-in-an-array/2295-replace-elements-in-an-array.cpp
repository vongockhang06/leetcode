class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for(int i=0;i<nums.size();i++){
            pos[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int key = operations[i][0];
            int val = operations[i][1];
            int position = pos[key];
            nums[position] = val;
            pos[val]=position;
            pos.erase(key);
        }
        return nums;
    }
};