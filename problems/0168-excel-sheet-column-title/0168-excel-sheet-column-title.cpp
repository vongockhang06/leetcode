class Solution {
public:
    string convertToTitle(int columnNumber) {
        string res="";
        while(columnNumber!=0){
            columnNumber=columnNumber-1;
            int n=columnNumber%26;
            char c=n+'A';
            res=c+res;
            columnNumber/=26;
        }
        return res;
    }
};