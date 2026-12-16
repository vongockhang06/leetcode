class Solution {
public:
    void help_print(vector<int>&nums){
        for(int i=0;i<nums.size();i++){
            cout<<nums[i]<<' ';
        }
        cout<<endl;
    }
    int longestSubarray(vector<int>& nums) {
        int size=nums.size();
        if(size<=2) return size;
        vector<int> prefix(size,1);
        vector<int> suffix(size,1);


        for(int i=1;i<size;i++){
            if(nums[i-1]<=nums[i]) prefix[i]=prefix[i-1]+1;
        }
        for(int i=size-2;i>=0;i--){
            if(nums[i+1]>=nums[i]) suffix[i]=suffix[i+1]+1;
        }        
        int res = min(*max_element(prefix.begin(),prefix.end())+1,size);
        for(int i=1;i<size-1;i++){
            if(nums[i+1]>=nums[i-1])
                res = max(prefix[i-1]+suffix[i+1]+1,res);
        }
        return res;
    }
};