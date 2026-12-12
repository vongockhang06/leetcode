class Solution {
public:
    //(k)*(k+1)/2 + m = n;
    int arrangeCoins(int n) {
        long long res=8;
        res*=n;
        return (sqrt(res+1)-1)/2;
    }
};