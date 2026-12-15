class Solution {
public:
    bool detectCapitalUse(string word) {
        bool all_cap=false;
        bool all_notcap=true;
        bool first_cap=false;
        if(word[0]>='A' && word[0]<='Z'){
            all_cap=true;
            first_cap=true;
            all_notcap=false;
        }

        for(int i=1;i<word.size();i++){
            char c=word[i];
            if(c>='A'&&c<='Z'){
                first_cap=false;
                all_notcap=false;
            }
            else{
                all_cap=false;
            }
            
        }
        return all_cap || all_notcap || first_cap;
    }
};