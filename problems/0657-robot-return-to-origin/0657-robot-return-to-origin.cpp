class Solution {
public:
    bool judgeCircle(string moves) {
        int ver=0;
        int hor=0;
        for(int i=0;i<moves.size();i++){
            char c=moves[i];
            if(c=='U') ver++;
            else if(c=='D') ver--;
            else if(c=='R') hor++;
            else if(c=='L') hor--;
        }
        if(ver==0 && hor==0) return true;
        return false;
    }
};