class Solution {
public:
    int countSetBit (int number){
        int count=0;
        while(number!=0){
            if((number&1)==1) count++;
            number=number>>1;
        }
        return count;
    }

    bool CheckPrime(int count){
        if(count<=1) return false;
        if(count<=3) return true;
        if(count%2==0 || count%3==0) return false;
        for(int i=5;i*i<=count;i=i+6){
            if(count%i==0 || count%(i+2)==0) return false;
        }
        return true;
    }

    int countPrimeSetBits(int left, int right) {
        int count=0;
        for(int i=left;i<=right;i++){
            if(CheckPrime(countSetBit(i))) count++;
        }
        return count;
    }
};