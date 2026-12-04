class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int size_pref=pref.size();
        int count=0;
        bool isPrefix = true;
        for(int i=0;i<words.size();i++){
            string temp = words[i];
            int size_str=temp.size();
            if(size_pref>size_str) continue;
            for(int j=0;j<size_pref;j++){
                if(temp[j]!=pref[j]){
                    isPrefix=false;
                    break;
                }
            }
            if(isPrefix) count++;
            else isPrefix=true;
        }
        return count;
    }
};