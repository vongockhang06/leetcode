class Solution {
public:
    void help(vector<vector<int>>&land, int i, int j, int& mi,int& mj){
        if(!(i<land.size() && j<land[0].size())) return;
        if(land[i][j]==0) return;
        land[i][j]=0;
        if(i+j>mi+mj){
            mi=i;
            mj=j;
        }
        help(land,i+1,j,mi,mj);
        help(land,i,j+1,mi,mj);
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int columns = land[0].size();
        vector<vector<int>> res;
        for(int i=0;i<rows;i++){
            for(int j=0;j<columns;j++){
                if(land[i][j]==0) continue;
                else{
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    int endi=i;
                    int endj=j;
                    help(land,i,j,endi,endj);
                    temp.push_back(endi);
                    temp.push_back(endj);
                    res.push_back(temp);
                }
                
            }
        }
        return res;
    }
};