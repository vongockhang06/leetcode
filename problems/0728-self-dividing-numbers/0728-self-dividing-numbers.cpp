class Solution {
public:
    bool check(int num){
        int temp=num;
        while(temp!=0){
            if(temp%10==0) return false;
            int digit=temp%10;
            if(num%digit!=0) return false;
            temp=temp/10;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> res;
        for(int i=left;i<=right;i++){
            if(check(i)) res.push_back(i);
        }
        return res;
    }
};