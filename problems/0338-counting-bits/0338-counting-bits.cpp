class Solution {
public:
    int find1(int i, vector<int>& count1){
        int count=0;
        int temp=i;
        while(i>0){
            i=i&(i-1);
            count+=1;
            if(count1[i]!=0){
                count+=count1[i];
                break;
            }
        }
        count1[temp]=count;
        return count;
    }
    vector<int> countBits(int n) {
        vector<int> res(n+1,0);
        vector<int> count1(n+1,0);
        for(int i=1;i<=n;i++){
            res[i]=(find1(i,count1));
        }
        return res;
    }
};