class Solution {
public:
    int countSegments(string s) {
        if(s.size()==0) return 0;
        int count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=' ' && i+1<s.size() && s[i+1]==' ') count++;
        }
        if(s[s.size()-1]!=' ') count++;
        return count;
    }
};