class Solution {
public:
    bool canPlaceFlowers(vector<int>& f, int n) {
        int size=f.size();
        if(n==0) return true;
        if(n>size) return false;
        if(size==1 && n==1){
            if(f[0]==0) return true;
            else return false;
        }
        for(int i=0;i<size;i++){
            if(f[i]==0){
                if(i==0 && f[i+1]==0) {
                    n--;
                    f[i]=1;
                    continue;
                }
                else if(i==0 && f[i+1]==1) continue;

                if(i==size-1 && f[i-1]==0) {
                    n--;
                    f[i]=1;
                    continue;
                }
                else if(i==size-1 && f[i-1]==1) continue;

                if(f[i-1]==0 && f[i+1]==0) {
                    n--;
                    f[i]=1;
                }
                if(n==0) return true;
            }
        }
        return n==0;
    }
};