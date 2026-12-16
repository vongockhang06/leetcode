class Solution {
public:
    string reverseWords(string s) {
        string res="";
        string temp="";
        for(int i=0;i<s.size();i++){
            char c =s[i];
            if(c==' ') {
                res=res+temp+' ';
                temp="";
            }
            else{
                temp=c+temp;
            }
        }
        res+=temp;
        return res;
    }
};