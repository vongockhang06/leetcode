class Solution {
public:
    int find_avg(vector<vector<int>>& img,int r, int c){
        int count=1;
        unsigned int sum=img[r][c];
        if(r-1>=0 && c-1>=0) {
            count++;
            sum+=img[r-1][c-1];
        }
        if(r-1>=0 && c>=0) {
            count++;
            sum+=img[r-1][c];
        }
        if(r-1>=0 && c+1<img[0].size()) {
            count++;
            sum+=img[r-1][c+1];
        }
        if(r>=0 && c-1>=0) {
            count++;
            sum+=img[r][c-1];
        }
        if(r>=0 && c+1<img[0].size()) {
            count++;
            sum+=img[r][c+1];
        }
        if(r+1<img.size() && c-1>=0) {
            count++;
            sum+=img[r+1][c-1];
        }
        if(r+1<img.size() && c>=0) {
            count++;
            sum+=img[r+1][c];
        }
        if(r+1<img.size() && c+1<img[0].size()) {
            count++;
            sum+=img[r+1][c+1];
        }
        return sum/count;
    }
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        int r=img.size();
        int c=img[0].size();
        vector<vector<int>> res(r,vector<int>(c,0));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                res[i][j]=find_avg(img,i,j);
            }
        }
        return res;
    }
};