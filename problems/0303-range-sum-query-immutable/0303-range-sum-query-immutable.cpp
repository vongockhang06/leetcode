class NumArray {
private:
    vector<int> list;
public:
    NumArray(vector<int>& nums) {
        list.resize(nums.size());
        list[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            list[i]=list[i-1]+nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        if(left==0) return list[right];
        return list[right]-list[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */