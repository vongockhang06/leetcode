class Solution {
public:
// three-step Narayana Pandita algorithm, which runs in \(O(n)\) time and \(O(1)\) auxiliary space.
// Algorithm Steps
// 1. Find the pivot: Scan from right to left to find the first index i where nums[i] < nums[i + 1]. (If no such index exists, the array is in descending order; simply reverse the entire array to get the lowest permutation.)
// Phía sau pivot là phần đuôi - dãy đang giảm dần dãy này đã ở trạng thái lớn nhất có thể nếu giữ nguyên các phần tử trong đoạn đó.
// 2. Find the successor: Scan from right to left again to find the first index j where nums[j] > nums[i]. Tăng giá trị hoán vị nhỏ nhất có thể
// 3. Swap and reverse: Swap nums[i] and nums[j], then reverse the subarray from i + 1 to the end of the array. Sau khi nhảy qua "range" mới - đuôi vẫn đang là max trong range đó - dãy giảm dần => đảo ngược lại thành dãy tăng dần thành min. Giống như 90 và 99 trong range 90-99.
    void nextPermutation(vector<int>& nums) {
        int size=nums.size();
        int pivot=-1;
        for(int i=size-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot=i;
                break;
            }
        }
        if(pivot==-1) {
            sort(nums.begin(),nums.end());
            return;
        }
        for(int i=size-1;i>=0;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        sort(nums.begin()+pivot+1,nums.end());
    }
};