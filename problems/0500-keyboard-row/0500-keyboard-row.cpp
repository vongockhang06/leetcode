class Solution {
public:
    bool helper(const string& word,const  set<char>&r1, const set<char>&r2,const set<char>&r3){
        char first_char=word[0];
        int size=word.size();
        if(r1.find(first_char)!=r1.end()){
            for(int i=1;i<size;i++){
                if(r1.find(word[i])==r1.end()) return false;
            }
        }
        else if(r2.find(first_char)!=r2.end()){
            for(int i=1;i<size;i++){
                if(r2.find(word[i])==r2.end()) return false;
            }
        }
        else if(r3.find(first_char)!=r3.end()){
            for(int i=1;i<size;i++){
                if(r3.find(word[i])==r3.end()) return false;
            }
        }
        return true;
    }
    vector<string> findWords(vector<string>& words) {
        vector<string> res;
        string r1="qwertyuiopQWERTYUIOP",r2="asdfghjklASDFGHJKL",r3="zxcvbnmZXCVBNM";
        set<char> s1(r1.begin(),r1.end());
        set<char> s2(r2.begin(),r2.end());
        set<char> s3(r3.begin(),r3.end());
        for(int i=0;i<words.size();i++){
            if(helper(words[i],s1,s2,s3)) res.push_back(words[i]);
        }
        return res;
    }
};