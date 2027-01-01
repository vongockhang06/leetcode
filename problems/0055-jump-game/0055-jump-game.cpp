class Solution {
public:
    bool canJump(vector<int>& nums) {
        // int size=nums.size();
        // vector<bool> canvisit(size,false);
        // canvisit[0]=true;
        // for(int i=0;i<size-1;i++){
        //     if(!canvisit[i]) continue;
        //     int distance = nums[i];
        //     for(int j=1;j<=distance;j++){
        //         int land=i+j;
        //         if(land>=size-1) return true;
        //         canvisit[land]=true;
        //     }
        // }
        // return canvisit[size-1];


        int max_reach=0;
        for(int i=0;i<nums.size();i++){
            if(i>max_reach) break;
            max_reach=max(max_reach,nums[i]+i);
        }
        return max_reach>=nums.size()-1;
    }
};