class Solution {
public:
    string countAndSay(int n) {
        if(n==1) return "1";
        string res="1";
        for(int i=2;i<=n;i++){

            int size=res.size();
            string temp="";
            int freq=1;
            int ptr=0;
            while(ptr<size){
                while(ptr+1<size && res[ptr]==res[ptr+1]){
                    ptr++;
                    freq++;
                }
                temp=temp+(char)(freq+'0')+res[ptr];
                freq=1;
                ptr++;
            }
            res=temp;
            cout<<res<<endl;
        }
        return res;
    }
};