class Solution {
public:
    string resultingString(string s) {

        for(int i=0;i<s.size();i++){
            if(i+1<s.size() && (abs(s[i]-s[i+1])==1 || abs(s[i]-s[i+1])==25)){
                s.erase(i,2);
                if(i==0) i=i-1;
                else i=i-2;
            } 
        }
        return s;
    }
};