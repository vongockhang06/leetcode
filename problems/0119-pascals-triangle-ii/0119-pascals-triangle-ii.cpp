class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> res;
        res.push_back({1});
        if (rowIndex==0) return {1};
        for(int ri=1;ri<=rowIndex;ri++){
            vector<int> temp(ri+1,1);
            for(int i=1;i<ri;i++){
                int prev_row=ri-1;
                temp[i]=res[prev_row][i]+res[prev_row][i-1];
            }
            res.push_back(temp);
        }
        return res[rowIndex];
    }
};