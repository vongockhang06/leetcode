class Solution {
public:
    string convertToBase7(int num) {
        string res="";
        if(num==0) res+='0';
        int temp=num;
        if(num<0) temp=-num;
        while(temp!=0){
            res=(char)(temp%7+'0')+res;
            temp=temp/7;
        }
        if(num<0) res='-'+res;
        return res;
    }
};