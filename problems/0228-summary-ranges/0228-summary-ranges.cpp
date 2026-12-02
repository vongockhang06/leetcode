class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> res;
        string temp="";
        for(int i=0;i<nums.size();i++){
            long long curr = nums[i];
            if(i==nums.size()-1){
                if(temp.size()!=0) temp += "->";
                temp += to_string(curr);
                res.push_back(temp);
                continue;
            }
            long long next = nums[i+1];
            if(next-curr>1){ 
                if(temp.size()!=0) temp += "->";
                temp += to_string(curr);
                res.push_back(temp);
                temp="";
                continue;
            }
            if(temp.size()==0)
                temp += to_string(curr);
        }
        return res;
    }
};