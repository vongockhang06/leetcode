class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=1,i;
        if(num==1) return false;
        for(i=2;i*i<=num;i++){
            if(num%i==0) sum+=i+num/i;
        }
        if(i*i==num) sum-=i;
        cout<<sum;
        return sum==num;
    }
};