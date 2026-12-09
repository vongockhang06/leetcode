class Solution {
public:
    string addStrings(string num1, string num2) {
        int num1size = num1.size();
        int num2size = num2.size();
        string res(max(num1size,num2size),'.');
        int ptr1=num1size-1;
        int ptr2=num2size-1;
        int ptrres=res.size()-1;
        int carry=0;
        while(ptr1>=0 && ptr2>=0){
            int digit1=num1[ptr1--]-'0';
            int digit2=num2[ptr2--]-'0';
            int digitres=0;
            int s=digit1+digit2+carry;
            if(s>=10){
                carry=1;
                digitres=s-10;
            }
            else{
                carry=0;
                digitres=s;
            }
            res[ptrres--]=digitres+'0';
        }
        while(ptr1>=0){
            int digit1=num1[ptr1--]-'0';
            int digitres=0;
            int s=digit1+carry;
            if(s>=10){
                carry=1;
                digitres=s-10;
            }
            else{
                carry=0;
                digitres=s;
            }
            res[ptrres--]=digitres+'0';
        }
        while(ptr2>=0){
            int digit2=num2[ptr2--]-'0';
            int digitres=0;
            int s=digit2+carry;
            if(s>=10){
                carry=1;
                digitres=s-10;
            }
            else{
                carry=0;
                digitres=s;
            }
            res[ptrres--]=digitres+'0';
        }
        if(carry==1) res='1'+res; 
        return res;
    }
};