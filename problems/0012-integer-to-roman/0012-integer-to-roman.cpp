class Solution {
public:
    string intToRoman(int num) {
        map<int, string, greater<int>> dict ={
            {1,"I"},
            {5,"V"},
            {10,"X"},
            {50,"L"},
            {100,"C"},
            {500,"D"},
            {1000,"M"},
            {4,"IV"},
            {9,"IX"},
            {40,"XL"},
            {90,"XC"},
            {400,"CD"},
            {900,"CM"}
        };
        string res="";
        for(const auto& n:dict){
            while(num>=n.first){
                res+=n.second;
                num=num-n.first;
            }
            if(num==0) break;
        }
        return res;

    }
};