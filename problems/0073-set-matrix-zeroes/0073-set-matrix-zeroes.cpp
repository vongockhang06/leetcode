class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int columns = matrix[0].size();
        vector<bool> change_row(rows,false);
        vector<bool> change_column(columns,false);
        for(int i=0;i<rows;i++){
            for(int j=0;j<columns;j++){
                if(matrix[i][j]==0){
                    change_row[i]=true;
                    change_column[j]=true;
                }
            }
        }
        for(int i=0;i<change_row.size();i++){
            if(change_row[i]){
                for(int j=0;j<columns;j++){
                    matrix[i][j]=0;
                }
            }
        }

        for(int i=0;i<change_column.size();i++){
            if(change_column[i]){
                for(int j=0;j<rows;j++){
                    matrix[j][i]=0;
                }
            }
        }

    }
};