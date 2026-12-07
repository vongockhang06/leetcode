class Solution {
public:
    bool isSubsequence(string s, string t) {
        int ptr1=0, ptr2=0;
        while(ptr2<t.size() && ptr1<s.size()){
            char compare=s[ptr1];
            if(t[ptr2]==s[ptr1]) ptr1++;
            ptr2++;
        }
        return ptr1==s.size();
    }
};