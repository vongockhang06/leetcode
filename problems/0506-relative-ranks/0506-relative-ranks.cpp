class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int size=score.size();
        if(size==0) return{};
        vector<string> res(size);
        map<int,int,greater<int>> rank;
        for(int i=0;i<size;i++){
            rank[score[i]]=i;
        }
        int count=1;
        for(auto& x: rank){
            int pos=x.second;
            if(count==1) res[pos]="Gold Medal";
            else if(count==2) res[pos]="Silver Medal";
            else if(count==3) res[pos]="Bronze Medal";
            else res[pos]=to_string(count);
            count++;
        }
        return res;
    }
};