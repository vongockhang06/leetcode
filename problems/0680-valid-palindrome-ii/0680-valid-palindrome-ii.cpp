class Solution {
public:
    bool helper(string& s, int l, int r){
        while(l<r){
            if(s[l]!=s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int ptr=0;
        int index=s.size()-1;
        int mirror=index-ptr;
        while(ptr<s.size()/2){
            if(s[mirror]==s[ptr]){
                ptr++;
                mirror--;
                continue;
            }
            else{
                if(helper(s,ptr+1,mirror)||helper(s,ptr,mirror-1)) return true;
                return false;
            }
        }
        return true;
    }
};