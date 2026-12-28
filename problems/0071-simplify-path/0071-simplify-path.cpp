class Solution {
public:
    string simplifyPath(string path) {
        vector<string> parts;
        string temp="";
        int ptr=0;
        while(ptr<path.size()){
            if(path[ptr]!='/'){
                temp+=path[ptr];
            }
            else if(path[ptr]=='/'){
                if(temp=="") {
                    ptr++;
                    continue;
                }
                if(temp=="..") {
                    if(parts.size()!=0)
                        parts.pop_back();
                }
                else if(temp==".") temp="";
                else parts.push_back(temp);
                temp="";
            }
            ptr++;
        }
        if(temp!=""){
            if(temp=="..") {
                    if(parts.size()!=0)
                        parts.pop_back();
                }
            else if(temp==".") temp="";
            else parts.push_back(temp);
        }
        string res="/";
        for(int i=0;i<parts.size();i++){
            res+=parts[i];
            cout<<parts[i]<<' ';
            if(i<parts.size()-1) res+='/';
        }
        if(res=="") return "/";
        return res;
    }
};