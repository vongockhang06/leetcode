class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int sizes=s.size();
        if(sizes==0) return 0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int count=0;
        int ptr1=0,ptr2=0;
        while(ptr1<g.size()&&ptr2<s.size()){
            if(s[ptr2]>=g[ptr1]){
                count++;
                ptr2++;
                ptr1++;
            }
            else {
                ptr2++;
            }
        }
        return count;
    }
};