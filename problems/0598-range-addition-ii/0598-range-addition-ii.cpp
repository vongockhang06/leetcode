class Solution {
public:

    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int min_row=m;
        int min_col=n;
        for(int i=0;i<ops.size();i++){
            int r=ops[i][0];
            int c=ops[i][1];
            min_row=min(min_row,r);
            min_col=min(min_col,c);
        }
        return min_row*min_col;

    }
};