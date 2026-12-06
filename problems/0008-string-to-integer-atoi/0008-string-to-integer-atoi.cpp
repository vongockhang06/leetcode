class Solution {
public:
    int myAtoi(string s) {
        string temp="";
        bool leading_space=true;
        int sign_count=0;
        for(int i=0;i<s.size();i++){
            char c=tolower(s[i]);
            if(c==' ' && leading_space) continue;
            else if(c==' ' && !leading_space) break;
            if(c>='a' && c<='z' || c=='.') break;
            if(c=='+' || c=='-') sign_count++;
            if(sign_count>1) break;
            temp+=c;
            leading_space=false;
        }
        if(temp.size()==0) return 0;
        //At this point: temp always has the shape (+/-/none)(0000...)(+/-)(1-9)(+/-)
        bool positive=true;
        int lead_position = 0;
        if(temp[0]=='-') {
            positive=false;
            lead_position=1;
        }
        else if(temp[0]=='+') lead_position=1;

        while(lead_position<temp.size() &&temp[lead_position]=='0'){
            lead_position++;
        }
        if(lead_position==temp.size()) return 0;
        if(temp[lead_position]=='+'||temp[lead_position]=='-') return 0;


        string res="";       
        for(int i=lead_position;i<temp.size();i++){
            if(temp[i]=='-' || temp[i]=='+') break;
            res+=temp[i];
        }

        int intmax=pow(2,31)-1;
        int intmin = -pow(2,31);
        int num=0;
        cout<<res;
        for(int i=0;i<res.size();i++){
            if(num>intmax/10 
                || (num==intmax/10 && (res[i]-'0')>7) ) return intmax;
            if(num<intmin/10
                || (num==intmin/10 && -(res[i]-'0')<-8) ) return intmin;
            if(positive) num=num*10+(res[i]-'0');
            else num=num*10-(res[i]-'0');
        }
        return num;

    }
};