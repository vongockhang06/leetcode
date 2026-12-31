class Solution {
public:
    bool isOneBitCharacter(vector<int>& bits) {
        int size = bits.size();
        if(bits[size-1]==1) return false;
        int ptr=0;
        while(ptr<size-1){
            int cur=bits[ptr];
            int next = bits[ptr+1];
            if(cur==1){
                ptr+=2;
                continue;
            }
            else if(cur==0) ptr++;
        }
        if(ptr==size-1) return true;
        return false;
    }
};