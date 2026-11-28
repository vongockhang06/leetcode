class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> res;
        res.push_back({1});
        if (numRows==1) return res;
        for(int count=2;count<=numRows;count++){
            vector<int> temp(count,1);
            for(int i=1;i<count-1;i++){
                int prev_row=count-2;
                temp[i]=res[prev_row][i]+res[prev_row][i-1];
            }
            res.push_back(temp);
        }
        return res;
    }
};