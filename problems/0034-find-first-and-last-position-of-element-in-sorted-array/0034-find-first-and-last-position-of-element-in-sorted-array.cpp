class Solution {
public:
    int find_start(vector<int>&nums, int target){
        int start=0;
        long long end=nums.size()-1;
        int ans=-1;
        while(start<=end){
            long long mid = start+(end-start)/2;
            if(nums[mid]>target){
                end=mid-1;
            }
            else if(nums[mid]<target) {
                start=mid+1;
            }
            else{
                ans=mid;
                end=mid-1;
            }
        }
        return ans;
    }
    int find_end(vector<int>&nums, int target){
        int start=0;
        long long end=nums.size()-1;
        int ans=-1;
        while(start<=end){
            long long mid = start+(end-start)/2;
            if(nums[mid]>target){
                end=mid-1;
            }
            else if(nums[mid]<target) {
                start=mid+1;
            }
            else{
                ans=mid;
                start=mid+1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int start=find_start(nums,target);
        if(start==-1) return {-1,-1};
        return {start,find_end(nums,target)};
    }
};