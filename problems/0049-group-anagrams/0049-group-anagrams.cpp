class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> store;
        vector<vector<string>> res;
        for(int i=0;i<strs.size();i++){
            string temp=strs[i];
            sort(temp.begin(),temp.end());
            store[temp].push_back(strs[i]);
        }
        for(auto& x:store){
            res.push_back(x.second);
        }
        return res;
    }
};