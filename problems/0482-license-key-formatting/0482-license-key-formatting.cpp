class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        int size=s.size();
        string temp="";
        for(int i=0;i<size;i++){
            if(s[i]=='-') continue;
            else temp+=toupper(s[i]);
        }
        cout<<temp;
        int tempsize=temp.size();
        if(tempsize<=k) return temp;
        int first_group_size=tempsize%k;
        string res="";
        for(int i=0;i<first_group_size;i++){
            res+=temp[i];
        }
        if(res.size()!=0)
            res+='-';
        int count=0;
        for(int j=first_group_size;j<tempsize;j++){
            res+=temp[j];
            count++;
            if(count==k){
                count=0;
                if(j!=tempsize-1)
                    res+='-';
            }
        }
        return res;
    }
};