class Solution {
public:
    int findPoisonedDuration(vector<int>& t, int duration) {
        int total=0;
        for(int i=0;i<t.size()-1;i++){
            if(t[i]+duration-1<t[i+1]) total+=duration;
            else total+=t[i+1]-t[i];
        }
        total+=duration;//The last attack;
        return total;
    }
};