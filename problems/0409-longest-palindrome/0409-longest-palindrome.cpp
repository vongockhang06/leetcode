class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> store;
        int len=0;
        for(int i=0;i<s.size();i++){
            if(store[s[i]]==0) store[s[i]]++;
            else{
                store[s[i]]--;
                len+=2;
            }
        }
        for(auto& x:store){
            if(x.second==1) return len+=1;
        }
        return len;
    }
};