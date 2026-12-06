class Solution {
public:
    int reverse(int x) {
        int temp=0;
        int intmax=pow(2,31)-1;
        int intmin=-pow(2,31);
        while(x!=0){
            if(temp> intmax/10 || temp<intmin/10) return 0;
            else temp=temp*10+x%10;
            x=x/10;
        }
        return temp;
    }
};