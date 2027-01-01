// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=0;
        while(l<=n){
            int mid = l+(n-l)/2;
            if(!isBadVersion(mid)) l = mid+1;
            else{
                n=mid-1;
            }
        }
        return l;
    }
};