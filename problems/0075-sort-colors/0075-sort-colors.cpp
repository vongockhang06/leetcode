class Solution {
public:
    void sortColors(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        int ptr=0;
        while(freq[0]>0){
            nums[ptr]=0;
            freq[0]--;
            ptr++;
        }
        while(freq[1]>0){
            nums[ptr]=1;
            freq[1]--;
            ptr++;
        }
        while(freq[2]>0){
            nums[ptr]=2;
            freq[2]--;
            ptr++;
        }

    }
};