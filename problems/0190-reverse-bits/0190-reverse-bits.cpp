class Solution {
public:
    int reverseBits(int n) {
        int res=0;
        int count=0;
        while(count<=31){
            res=res<<1;
            if ((n & (1 << count)) != 0) res=res|1;
            count++;
        }
        return res;
    }
};