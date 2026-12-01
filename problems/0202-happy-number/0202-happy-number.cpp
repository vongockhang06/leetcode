class Solution {
public:
    bool isHappy(int n) {
        unordered_map<int,int> temp;
        int m=0;
        while(true){
            while(n!=0){
                int digit=n%10;
                m+=digit*digit;
                n=n/10;
            }
            if(m==1) return true;
            if(temp.find(m)!=temp.end()) return false;
            else temp[m]++;
            n=m;
            m=0;
        }
    }
};