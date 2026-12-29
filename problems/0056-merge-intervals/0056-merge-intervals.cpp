class Solution {
public:
    static bool comparator(vector<int>& a, vector<int>& b){
        return a[0]<b[0];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),comparator);
        int size = intervals.size();
        if(size==1) return intervals;
        vector<vector<int>> res;
        int start=intervals[0][0];
        int end=intervals[0][1];
        for(int i=1;i<size;i++){
            int cur_start=intervals[i][0];
            int cur_end=intervals[i][1];
            if(cur_start<=end){
                if(cur_end>end) end=cur_end;
                if(i==(size-1)) res.push_back({start,end});
            }
            else{
                res.push_back({start,end});
                start=cur_start;
                end=cur_end;
                if(i==(size-1)) res.push_back(intervals[i]);
            }
        }
        return res;
    }
};