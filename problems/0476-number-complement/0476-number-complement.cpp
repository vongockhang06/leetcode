class Solution {
public:
    int findComplement(int num) {
        int power=0;
        int temp=num;
        while(num!=0){
            num=num/2;
            power+=1;
        }
        return temp^(int)(pow(2,power)-1);
    }
};