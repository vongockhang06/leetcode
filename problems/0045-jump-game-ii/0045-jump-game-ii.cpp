class Solution {
public:
    int jump(vector<int>& nums) {
        // int size=nums.size();
        // vector<int> dp(size,10001);
        // dp[size-1]=0;
        // for(int i=size-2;i>=0;i--){
        //     for(int j=1;j<=nums[i];j++){
        //         dp[i]=min(dp[i],1+dp[min(size-1,i+j)]);
        //     }
        // }
        // return dp[0];

        int max_reach=0,i=0,size=nums.size();
        int jumps=0, last_pos=0; //last_pos like define the last position of the section of ith jump. Many section of ith jump may overlap => Greedy: always choose the furthest position in each jump section.
        while(i<size){
            max_reach=max(max_reach,i+nums[i]);
            if(i==last_pos){
                last_pos=min(max_reach,size-1);
                jumps++;
            }   
            i++;
        }
        return jumps-1;
    }
};