class Solution {
public:
    bool checkRecord(string s) {
        bool cons_late=false;
        int count_late=0;
        int count_absent=0;
        for(int i=0;i<s.size();i++){
            char c=s[i];
            if(c=='A') {
                count_absent++;
                count_late=0;
                cons_late=false;
                if(count_absent>=2) return false;
            }
            else if(c=='P') {
                count_late=0;
                cons_late=false;
            }
            else{
                if(c=='L' && cons_late==false){
                    
                    cons_late=true;
                }
                count_late++;
                if(count_late>=3) return false;
            }
        }
        return true;
    }
};