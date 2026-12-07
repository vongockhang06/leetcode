class Solution {
public:
    char findTheDifference(string s, string t) {
        int sizes=s.size();
        int sizet=t.size();
        int sum1=0;
        int sum2=0;
        for(int i=0;i<sizes;i++){
            sum1+=(int)s[i];
            sum2+=(int)t[i];
        }
        sum2+=(int)t[sizet-1];
        return (char)(sum2-sum1);
    }
};