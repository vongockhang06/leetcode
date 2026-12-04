class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>res;
        unordered_map<int,int> temp;
        for(auto& x:nums1){
            temp[x]=1;
        }
        for(auto& x:nums2){
            if(temp[x]==1){
                res.push_back(x);
                temp[x]++;
            }
        }
        return res;
    }
};