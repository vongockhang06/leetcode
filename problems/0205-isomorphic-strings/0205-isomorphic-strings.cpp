class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map <char,char> temp;
        unordered_map<char,char> key;
        for(int i=0;i<s.size();i++){
            if(temp.find(s[i])==temp.end()){
                temp[s[i]]=t[i];
            }
            else{
                if(temp[s[i]] != t[i]) return false;
            }

            if( key.find(t[i])==key.end()){
                key[t[i]]=s[i];
            }
            else{
                if(key[t[i]] != s[i]) return false;
            }
        }
        return true;
    }
};