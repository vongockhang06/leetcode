class Solution {
public:
    int findLHS(vector<int>& nums) {
        int res=0;
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            freq[n]++;
        }

        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            int target1 = n-1;
            int target2 = n+1;
            if(freq[target1]==0 && freq[target2]==0) continue;
            if(freq[target1]==0) res=max(res,freq[target2]+freq[n]);
            else if(freq[target2]==0) res=max(res,freq[target1]+freq[n]);
            else res=max({res,freq[target1]+freq[n],freq[target1]+freq[n]});
        }
        return res;

    }
};