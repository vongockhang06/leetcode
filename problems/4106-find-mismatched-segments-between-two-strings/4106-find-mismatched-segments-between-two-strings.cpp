class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>> res;
        int size=s1.size();
        string sub1="",sub2="";
        for(int i=0;i<size;i++){
            if(s1[i]!=s2[i]){
                sub1+=s1[i];
                sub2+=s2[i];
            }
            else{
                if(sub1.size()!=0){
                    res.push_back({sub1,sub2});
                    sub1="";
                    sub2="";
                }
            }
        }
        if(sub1.size()!=0){
            res.push_back({sub1,sub2});
            sub1="";
            sub2="";
        }
        return res;
    }
};