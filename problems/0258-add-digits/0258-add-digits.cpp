class Solution {
public:
    int addDigits(int num) {
        int temp=0;
        while(true){
            while(num!=0){
                temp=temp+num%10;
                num=num/10;
            }
            if(temp/10==0) break;
            num=temp;
            temp=0;
        }
        return temp;
    }
};