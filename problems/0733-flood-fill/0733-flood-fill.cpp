class Solution {
public:
    void helper(vector<vector<int>>& image,int sr,int sc, int color, int original){
        if(sr>=image.size() || sc>=image[0].size() || image[sr][sc]!=original || sr<0 ||sc<0) return;
        image[sr][sc]=color;
        helper(image,sr+1,sc,color,original);
        helper(image,sr-1,sc,color,original);
        helper(image,sr,sc+1,color,original);
        helper(image,sr,sc-1,color,original);
        return;
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int original = image[sr][sc];
        if(original==color) return image;
        helper(image,sr,sc,color,original);
        return image;
    }
};