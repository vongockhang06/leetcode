class Solution {
public:
    bool hasAlternatingBits(int n) {
        bool prev_0=false;
        int cur_bit;
        int prev_bit=-1;
        while(n!=0){
            cur_bit=n&1;
            n=n>>1;
            if(cur_bit==prev_bit) return false;
            prev_bit=cur_bit;
        }
        return true;
    }
};