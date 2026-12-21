class Solution {
public:
    int hammingDistance(int x, int y) {
        int res=x^y;
        int count=0;
        int power=0;
        while(power<=31){
            if((res & (1u << power)) != 0) count++;
            power++;
        }
        return count;

    }
};