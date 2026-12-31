class Solution {
public:
    int countBinarySubstrings(string s) {
        int count0=0;
        int count1=0;
        bool group1=false;
        if(s[0]=='1') group1=true;
        int res=0;
        int ptr=0;
        while(ptr<s.size()){
            char bit=s[ptr];
            if(group1){
                while(s[ptr]=='1') {
                    count1++;
                    ptr++;
                }
                group1=false;
                while(s[ptr]=='0') {
                    count0++;
                    ptr++;
                }
                res+=min(count1,count0);
                count1=0;
            }
            else{
                while(s[ptr]=='0') {
                    count0++;
                    ptr++;
                }
                group1=true;
                while(s[ptr]=='1') {
                    count1++;
                    ptr++;
                }
                res+=min(count1,count0);
                count0=0;
            }
        }
        return res;
    }
};