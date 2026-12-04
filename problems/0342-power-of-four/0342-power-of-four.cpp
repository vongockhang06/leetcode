class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        if((n&(n-1))!=0) return false;
        int count=0;
        while((n&(1<<count))==0){
            count++;
        }
        if(count%2!=0) return false;
        return true;
    }
};