class Solution {
public:
    bool canfeed(string& hamsters, int index){
        if(hamsters.size()==1) return false;
        int size = hamsters.size();
        if(index==0 && hamsters[index+1]=='H'){
            return false;
        } 
        else if(index==(size-1) && hamsters[index-1]=='H') return false;
        else if(index>0 && index<size-1 && hamsters[index-1]=='H' && hamsters[index+1]=='H') return false;
        return true;
    }
    int minimumBuckets(string hamsters) {
        int count=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='.' || hamsters[i]=='f') continue;
            if(hamsters[i]=='H'){
                if(!canfeed(hamsters,i)) return -1;
                if(i-1>=0 && hamsters[i-1]=='f') continue;
                if(i+1<hamsters.size() && hamsters[i+1]=='.'){
                    count++;
                    hamsters[i+1]='f';
                    continue;
                }
                else{
                    count++;
                    hamsters[i-1]='f';
                    continue;
                }
            }
        }
        return count;
    }
};